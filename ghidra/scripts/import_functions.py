# Ghidra Python Script: Import Go Function Symbols
# Run this in Ghidra: Window → Script Manager → Manage Script Directories → Add this folder
# Then double-click import_functions.py to run
#
# This script reads the COFF symbol table from the binary and creates
# function labels at their VA addresses in Ghidra's listing.

import subprocess
import re

def run():
    """Import all Go function names as Ghidra labels."""
    
    program = getCurrentProgram()
    listing = program.getListing()
    addressFactory = program.getAddressFactory()
    
    # Path to the exe file
    exe_path = str(program.getExecutablePath())
    
    # Run objdump to get symbol table
    result = subprocess.run(
        ['objdump', '-t', exe_path],
        capture_output=True, text=True
    )
    
    lines = result.stdout.split('\n')
    
    imported = 0
    skipped = 0
    
    for line in lines:
        # Match: [idx](sec 1)... 0xADDR name
        match = re.search(r'\(sec\s+1\).*?(0x[0-9a-f]+)\s+(.+)', line)
        if not match:
            continue
        
        addr_str = match.group(1)
        name = match.group(2).strip()
        
        # Get the address as a Ghidra Address object
        addr = addressFactory.getAddress(addr_str)
        
        # Check if it's a valid address in the program
        if not program.getMemory().contains(addr):
            skipped += 1
            continue
        
        # Check if a function exists there, if not, create one
        func = getFunctionAt(addr)
        if func is None:
            try:
                func = createFunction(addr, name)
            except:
                pass
        
        if func:
            func.setName(name, ghidra.program.model.symbol.SourceType.IMPORTED)
            imported += 1
        
        # Also set a label for easy navigation
        try:
            listing.setPrimaryMemoryReference(
                addr, 
                addr, 
                ghidra.program.model.listing.CodeUnit.EXT_REFERNCE
            )
        except:
            pass
    
    print("=" * 50)
    print("Import Complete!")
    print("  Imported: {} functions".format(imported))
    print("  Skipped:  {} (invalid addresses)".format(skipped))
    print("=" * 50)

run()
