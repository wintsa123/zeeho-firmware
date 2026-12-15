// 功能：功能未能确认；可见将 0 写入 *DAT_0007f358 的操作。
// rea decompile_all
// name: FUN_0007f2b8
// address: 0x7f2b8
// body: available
// range: 0x7f2b8-0x7f2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007f2b8(void)

{
  char *pcVar1;
  int iVar2;
  
  if (*DAT_0007f348 == '\0') {
    return;
  }
  iVar2 = FUN_0007c088();
  if (iVar2 != 0) {
    FUN_0007bff0(9);
  }
  if ((*DAT_0007f350 == '\0' && *DAT_0007f34c == '\0') &&
     (iVar2 = FUN_0005b328(10), pcVar1 = DAT_0007f354, iVar2 != 0)) {
    if (*DAT_0007f354 == '\0') {
      *DAT_0007f354 = '\x01';
      iVar2 = FUN_0001a898();
      *DAT_0007f358 = iVar2;
      if (*pcVar1 == '\0') {
        return;
      }
    }
    iVar2 = FUN_0001a898();
    if (29999 < (uint)(iVar2 - *DAT_0007f358)) {
      FUN_00040c88(3,DAT_0007f364,DAT_0007f360,0x6a0,DAT_0007f35c);
      FUN_0007b916();
      *DAT_0007f354 = '\0';
      *DAT_0007f358 = 0;
    }
  }
  else {
    *DAT_0007f354 = '\0';
    *DAT_0007f358 = 0;
  }
  return;
}

