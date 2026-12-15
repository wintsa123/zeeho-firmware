// 功能：功能未能确认；可见将 2 写入 iVar2 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_1000a048
// address: 0x1000a048
// body: available
// range: 0x1000a048-0x1000a0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a048(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  
  piVar1 = DAT_1000a0c0;
  FUN_10013880(auStack_1c,*DAT_1000a0c0 + 0x2cc);
  while (iVar2 = FUN_1001388c(auStack_1c), iVar2 != 0) {
    while( true ) {
      iVar2 = FUN_100138b0(auStack_1c);
      if ((*(byte *)(iVar2 + 0xb) & 6) == 4) break;
      *(undefined1 *)(iVar2 + 0xb) = 2;
      iVar2 = FUN_1001388c(auStack_1c);
      if (iVar2 == 0) goto LAB_1000a082;
    }
    FUN_100138d0(auStack_1c);
    FUN_10015334(iVar2);
  }
LAB_1000a082:
  iVar2 = *piVar1;
  *(undefined2 *)(iVar2 + 0x27c) = 0x3603;
  FUN_10015014(iVar2 + 0x280,1000);
  FUN_10014f64(*piVar1 + 0x280,DAT_1000a0c4);
  FUN_10015048(*piVar1 + 0x280);
  return;
}

