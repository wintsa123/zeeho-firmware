// 功能：功能未能确认；函数体调用了 FUN_010219e4、FUN_01021afc。
// rea decompile_all
// name: FUN_0101fbf4
// address: 0x101fbf4
// body: available
// range: 0x101fbf4-0x101fc37 inclusive
// range: 0x101fc4e-0x101fc5d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0101fbf4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  piVar1 = (int *)*DAT_0101fc60;
  uVar4 = 1;
  for (iVar2 = *(int *)(*piVar1 + 0x10);
      (iVar2 != 0 && ((uint)*(ushort *)(iVar2 + 0x12) <= uVar4 + *(ushort *)(param_1 + 0x10)));
      iVar2 = *(int *)(iVar2 + -8)) {
    uVar4 = (uint)*(ushort *)(iVar2 + 0x12) + (uint)*(ushort *)(iVar2 + 0x10) & 0xffff;
    if (uVar4 == 0) {
      return 0;
    }
  }
  if ((iVar2 == 0) && ((int)(DAT_0101fc64 - (uint)*(ushort *)(param_1 + 0x10)) < (int)(uVar4 - 1)))
  {
    uVar4 = 0;
  }
  else {
    *(short *)(param_1 + 0x12) = (short)uVar4;
    FUN_010219e4(*piVar1 + 0x10,iVar2,param_1);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 4);
    }
    FUN_01021afc(*(int *)*DAT_0101fc60 + 8,uVar3,param_1 + 4);
  }
  return uVar4;
}

