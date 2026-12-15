// 功能：功能未能确认；函数体调用了 FUN_1003817c、FUN_10069a50。
// rea decompile_all
// name: FUN_1006a274
// address: 0x1006a274
// body: available
// range: 0x1006a274-0x1006a3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006a274(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_58 [9];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  FUN_1003817c(DAT_1006a3f4,0x40,0x36);
  iVar3 = DAT_1006a3f4;
  iVar2 = 0;
  do {
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ *(byte *)(param_7 + 0x1a8 + iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x18);
  FUN_10069a50(DAT_1006a3f4,DAT_1006a3f4,0x18);
  FUN_10069a76(DAT_1006a3f4,DAT_1006a3f4,0x18);
  iVar2 = DAT_1006a3f4 + 0x40;
  FUN_1003813c(iVar2,param_1,0x10);
  FUN_10069a76(iVar2,iVar2,0x10);
  iVar2 = DAT_1006a3f4 + 0x50;
  FUN_1003813c(iVar2,param_2,0x10);
  FUN_10069a76(iVar2,iVar2,0x10);
  iVar2 = DAT_1006a3f4 + 0x60;
  FUN_1003813c(iVar2,param_3,0x10);
  FUN_10069a76(iVar2,iVar2,0x10);
  iVar2 = DAT_1006a3f4;
  iVar4 = DAT_1006a3f4 + 0x70;
  *(undefined2 *)(DAT_1006a3f4 + 0x70) = (undefined2)local_28;
  *(undefined1 *)(iVar2 + 0x72) = local_28._2_1_;
  FUN_10069a76(iVar4,iVar4,3);
  *(undefined4 *)(iVar2 + 0x73) = *param_5;
  *(undefined2 *)(iVar2 + 0x77) = *(undefined2 *)(param_5 + 1);
  FUN_10069a76(iVar2 + 0x73,iVar2 + 0x73,6);
  *(undefined4 *)(iVar2 + 0x79) = *param_6;
  *(undefined2 *)(iVar2 + 0x7d) = *(undefined2 *)(param_6 + 1);
  FUN_10069a76(iVar2 + 0x79,iVar2 + 0x79,6);
  FUN_1006d954(DAT_1006a3f4,local_58,0x7f);
  FUN_1003817c(DAT_1006a3f4,0x40,0x5c);
  iVar2 = 0;
  do {
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ *(byte *)(param_7 + 0x1a8 + iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x18);
  FUN_10069a50(DAT_1006a3f4,DAT_1006a3f4,0x18);
  FUN_10069a76(DAT_1006a3f4,DAT_1006a3f4,0x18);
  iVar2 = 0;
  iVar4 = 0;
  do {
    iVar6 = iVar3 + iVar4;
    uVar5 = local_58[iVar2];
    iVar2 = iVar2 + 1;
    *(char *)(iVar6 + 0x40) = (char)((uint)uVar5 >> 0x18);
    *(char *)(iVar6 + 0x41) = (char)((uint)uVar5 >> 0x10);
    *(char *)(iVar6 + 0x42) = (char)((uint)uVar5 >> 8);
    iVar4 = iVar4 + 4;
    *(char *)(iVar6 + 0x43) = (char)uVar5;
  } while (iVar2 < 8);
  FUN_1006d954(DAT_1006a3f4,local_58,0x60);
  iVar3 = 0;
  do {
    *(char *)(param_8 + iVar3 * 4) = (char)((uint)local_58[iVar3] >> 0x18);
    iVar2 = param_8 + iVar3 * 4;
    *(char *)(iVar2 + 1) = (char)((uint)local_58[iVar3] >> 0x10);
    *(char *)(iVar2 + 2) = (char)((ushort)*(undefined2 *)(local_58 + iVar3) >> 8);
    puVar1 = local_58 + iVar3;
    iVar3 = iVar3 + 1;
    *(undefined1 *)(iVar2 + 3) = *(undefined1 *)puVar1;
  } while (iVar3 < 4);
  FUN_10069a76(param_8,param_8,0x10);
  return;
}

