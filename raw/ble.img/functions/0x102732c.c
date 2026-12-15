// 功能：功能未能确认；可见将 0 写入 *DAT_010273fc 的操作。
// rea decompile_all
// name: FUN_0102732c
// address: 0x102732c
// body: available
// range: 0x102732c-0x10273ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102732c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = *(char *)(DAT_010273f0 + 1);
  if (cVar1 != '\x03') {
    if (*(int *)(DAT_010273f4 + 0x34) << 0x1f < 0) {
      iVar2 = *(int *)(DAT_010273f4 + 0x38);
      iVar3 = *DAT_010273f8;
      *DAT_010273fc = *DAT_010273fc + -1;
      if (0x4b0 < iVar2 + iVar3 * -0x7e + 600U) {
        FUN_010080c0(DAT_01027408);
        *DAT_010273fc = 0;
        *(uint *)(DAT_010273f4 + 0x20) = *(uint *)(DAT_010273f4 + 0x20) & 0xfffffffe;
        uVar4 = *DAT_0102740c;
        if ((uVar4 & 0xc000) == 0) {
          *DAT_0102740c = uVar4 | 0xc000;
        }
        else {
          *DAT_0102740c = uVar4 & DAT_01027410;
        }
        FUN_01027290(cVar1);
      }
    }
    iVar2 = DAT_010273f4;
    if (*DAT_010273fc == 0) {
      *(uint *)(DAT_010273f4 + 0x30) = *(uint *)(DAT_010273f4 + 0x30) & DAT_01027414;
      *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x1400;
      *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 1;
      FUN_01027074();
    }
    else {
      *(uint *)(DAT_010273f4 + 0x30) = *(uint *)(DAT_010273f4 + 0x30) | 1;
      FUN_01021c90(5,0,DAT_01027404,0,DAT_01027400,0);
    }
  }
  return;
}

