// 功能：功能未能确认；函数体调用了 FUN_1006a72c、FUN_10056694。
// rea decompile_all
// name: FUN_1003f658
// address: 0x1003f658
// body: available
// range: 0x1003f658-0x1003f665 inclusive
// range: 0x1003f678-0x1003f6a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003f658(void)

{
  short sVar1;
  short unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  short sStack0000000c;
  short sStack0000000e;
  undefined1 uStack00000010;
  undefined1 uStack00000012;
  undefined1 uStack00000013;
  
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 10) << 0x10) < 0) {
    sStack0000000c = *(ushort *)((int)unaff_r5 + 10) << 1;
  }
  else {
    sStack0000000c = unaff_r4;
  }
  uStack00000012 = *(undefined1 *)(unaff_r6 + 0x3e);
  sStack0000000e = *(short *)(DAT_1003f6d0 + (uint)*(byte *)(unaff_r5 + 2) * 2);
  uStack00000010 = *(undefined1 *)(unaff_r7 + 7);
  sVar1 = FUN_1006a72c();
  sStack0000000e = sStack0000000e * (sVar1 + 1);
  uStack00000013 = (undefined1)unaff_r4;
  FUN_10056694();
  *(undefined1 *)(unaff_r6 + 0x3c) = 1;
  *(undefined4 *)(unaff_r6 + 0x36) = *unaff_r5;
  *(undefined2 *)(unaff_r6 + 0x3a) = *(undefined2 *)(unaff_r5 + 1);
  *unaff_r7 = unaff_r5;
  FUN_1006998e();
  return 1;
}

