// 功能：功能未能确认；函数体调用了 FUN_0102892c、FUN_01028908。
// rea decompile_all
// name: FUN_01026244
// address: 0x1026244
// body: available
// range: 0x1026244-0x10262ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01026244(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar1 = FUN_0102892c(*(undefined4 *)(param_1 + 4));
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x14);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 8) == iVar1)) {
    if (iVar3 != 0) goto LAB_010262c8;
  }
  else {
    FUN_01028908(iVar3,DAT_010262f0,0x18d,*(int *)(iVar3 + 8),param_4);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x20) =
         *(ushort *)(*(int *)(param_1 + 0xc) + 0x20) & (ushort)DAT_010262f4;
  }
  iVar3 = FUN_010288dc(0x4c,DAT_010262f0,0x196);
  FUN_010182ea(iVar3,0,0x4c);
  *(int *)(*(int *)(param_1 + 0xc) + 0x14) = iVar3;
  *(int *)(iVar3 + 8) = iVar1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0xae) < '\0') {
    *(byte *)(iVar3 + 0x49) = *(byte *)(iVar3 + 0x49) | 1;
  }
  if ((int)((uint)*(byte *)(iVar1 + 0xae) << 0x19) < 0) {
    *(byte *)(iVar3 + 0x49) = *(byte *)(iVar3 + 0x49) | 2;
  }
  bVar2 = *(byte *)(iVar1 + 0xb3);
  if (*(byte *)(iVar1 + 0xba) < *(byte *)(iVar1 + 0xb3)) {
    bVar2 = *(byte *)(iVar1 + 0xba);
  }
  *(byte *)(iVar3 + 0x48) = bVar2;
LAB_010262c8:
  *(byte *)(iVar3 + 0x49) = param_2 | *(byte *)(iVar3 + 0x49);
  FUN_0102a3d4(DAT_010262f8,iVar3);
  FUN_0102a3cc(DAT_010262fc,param_1);
  return iVar3;
}

