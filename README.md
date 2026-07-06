# Green Blood Ransomware — Analysis Repository

> **SHA256:** `12bba7161d07efcb1b14d30054901ac9ffe5202972437b0c47c88d71e45c7176`  
> **Malware Family:** Green Blood / DAF 
> **Analysis Date:** July 2026 

Complete static analysis of the Green Blood ransomware — a Go-compiled 64-bit Windows executable that encrypts files with AES-256-CTR, appends `.tgbg` to filenames, destroys system recovery mechanisms, and communicates via Tor hidden services.

## Quick Summary

For detailed analysis, see the [full report](./GreenBlood_Analysis_Report.pdf).

**Green Blood** is ransomware written in **Go** using **AES-256-CTR** encryption. It:

1. Generates a fresh 256-bit key per victim via the OS CSPRNG
2. Spawns **50 concurrent workers** to encrypt files in parallel
3. Appends **`.tgbg`** to every encrypted filename
4. Destroys Volume Shadow Copies, Windows Backup, and Windows Recovery Environment
5. Disables Windows Defender and Windows Firewall
6. Drops ransom notes on the desktop and in every encrypted directory
7. Self-deletes via a batch file relay after a 10-second countdown
8. Communicates through a **Tor hidden service** on port 8000

**Contact:** `thegreenblood@proton.me` | **Payment ref:** `DAF-SN-1258745612548523`

---

## Analysis Tools Used

| Tool | Purpose |
|------|---------|
| `file`, `xxd` | Initial binary triage (PE headers, section layout) |
| `strings` | String extraction — discovered Go build ID, source path, ransomware text, C2 |
| `sha256sum`, `md5sum` | Cryptographic hashing for sample identification |
| `objdump -t`, `readelf` | COFF symbol table extraction — 2,498 function names with addresses |
| **Ghidra 12.1** | Full reverse engineering platform |
| **GoAnalyzerExtension** | Go type/function recovery plugin (installed in Ghidra) |
| Python 3 | Custom offset→VA conversion scripts, pclntab parsing, string carving |


## License

This analysis is provided for educational and defensive security research purposes only. The malware sample itself is **not included** in this repository.
