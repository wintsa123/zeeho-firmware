// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0xb5 处的操作。
// rea decompile_all
// name: FUN_01024618
// address: 0x1024618
// body: available
// range: 0x1024618-0x10246a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01024618(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = DAT_010246ac;
  FUN_0102a3d6(DAT_010246b0,*(undefined1 *)(*DAT_010246ac + 0xb5),
               *(undefined1 *)(*DAT_010246ac + 0xb6));
  iVar3 = *piVar1;
  if ((int)((uint)*(byte *)(iVar3 + 0xb4) << 0x1e) < 0) {
    if ((uint)*(byte *)(iVar3 + 0xb5) + (uint)*(byte *)(iVar3 + 0xb6) * 3 < 9) {
      return;
    }
    iVar3 = FUN_01025b88(0);
    if ((iVar3 != 0) || (iVar3 = FUN_0102425c(), iVar3 != 0)) {
      uVar2 = FUN_01025b88(0);
      FUN_0102a3d2(DAT_010246b4,uVar2);
      uVar2 = FUN_0102425c(0);
      FUN_0102a3d8(DAT_010246b8,uVar2);
      return;
    }
  }
  piVar1 = DAT_010246ac;
  FUN_0102a3d6(DAT_010246bc,*(undefined1 *)(*DAT_010246ac + 0xb5),
               *(undefined1 *)(*DAT_010246ac + 0xb6));
  iVar3 = *piVar1;
  *(undefined1 *)(iVar3 + 0xb5) = 0;
  *(undefined1 *)(iVar3 + 0xb6) = 0;
  *(byte *)(iVar3 + 0xb4) = *(byte *)(iVar3 + 0xb4) | 2;
  FUN_0102ce22(iVar3 + 0x54,iVar3 + 0x74);
  return;
}

