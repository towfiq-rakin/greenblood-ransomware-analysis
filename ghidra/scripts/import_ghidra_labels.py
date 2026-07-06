# Ghidra Python Script: Import Labels from objdump Symbol Table
# Alternative approach: create labels (not full functions) which is faster
# and works even when function creation fails.

import subprocess
import re

def run():
    program = getCurrentProgram()
    listing = program.getListing()
    af = program.getAddressFactory()
    symtable = program.getSymbolTable()
    
    exe_path = str(program.getExecutablePath())
    
    result = subprocess.run(['objdump', '-t', exe_path], capture_output=True, text=True)
    lines = result.stdout.split('\n')
    
    # Process main.* first (these are our targets)
    main_count = 0
    other_count = 0
    
    # Phase 1: Import ALL main.* symbols
    for line in lines:
        match = re.search(r'\(sec\s+1\).*?(0x[0-9a-f]+)\s+(.+)', line)
        if not match:
            continue
        addr_str = match.group(1)
        name = match.group(2).strip()
        
        if not name.startswith('main.'):
            continue
        
        addr = af.getAddress(addr_str)
        if not program.getMemory().contains(addr):
            continue
        
        # Create label
        try:
            symtable.createLabel(addr, name, ghidra.program.model.symbol.SourceType.IMPORTED)
            main_count += 1
        except Exception as e:
            pass  # label may already exist
    
    # Phase 2: Import os/exec, crypto, runtime symbols (useful for analysis)
    for line in lines:
        match = re.search(r'\(sec\s+1\).*?(0x[0-9a-f]+)\s+(.+)', line)
        if not match:
            continue
        addr_str = match.group(1)
        name = match.group(2).strip()
        
        # Skip already-imported main.*
        if name.startswith('main.'):
            continue
        
        addr = af.getAddress(addr_str)
        if not program.getMemory().contains(addr):
            continue
        
        try:
            symtable.createLabel(addr, name, ghidra.program.model.symbol.SourceType.IMPORTED)
            other_count += 1
        except:
            pass
    
    print("=" * 50)
    print("Label Import Complete!")
    print("  main.* symbols: {}".format(main_count))
    print("  Other symbols:  {}".format(other_count))
    print("=" * 50)

run()
