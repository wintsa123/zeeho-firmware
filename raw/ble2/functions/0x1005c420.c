// 功能：功能未能确认；函数体调用了 FUN_1003b35a、FUN_1003b342。
// rea decompile_all
// name: FUN_1005c420
// address: 0x1005c420
// body: available
// range: 0x1005c420-0x1005c519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005c420(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar6 = *(int *)(DAT_1005c51c + param_1 * 4);
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  sVar1 = FUN_1003b35a(*(undefined2 *)(iVar6 + 0x70),param_5);
  sVar2 = FUN_1003b35a(*(undefined2 *)(iVar6 + 0x72),param_4);
  uVar3 = FUN_1003b35a(*(undefined2 *)(iVar6 + 0x74),param_3);
  uVar8 = (uint)uVar3;
  uVar4 = FUN_1003b35a(*(undefined2 *)(iVar6 + 0x76),param_2);
  uVar7 = (uint)uVar4;
  if (*(char *)(iVar6 + 0x1c) == '\x03') {
    sVar2 = FUN_1003b342(sVar2,0xa90);
    if (*(char *)(iVar6 + 0x1d) != '\x03') goto LAB_1005c4b6;
LAB_1005c4ac:
    uVar4 = FUN_1003b342(uVar7,0xa90);
  }
  else {
    if (*(char *)(iVar6 + 0x1d) == '\x03') goto LAB_1005c4ac;
    if (((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x18) < 0) &&
       (iVar5 = FUN_1005a230(param_1,0xb), iVar5 != 0)) goto LAB_1005c4b6;
    sVar2 = FUN_1003b35a(sVar2,0x848);
    uVar4 = FUN_1003b35a(uVar7,0x848);
  }
  uVar7 = (uint)uVar4;
LAB_1005c4b6:
  if ((((*(ushort *)(iVar6 + 0x16) != uVar8) || (*(short *)(iVar6 + 0x14) != sVar1)) ||
      (*(ushort *)(iVar6 + 0x1a) != uVar7)) || (*(short *)(iVar6 + 0x18) != sVar2)) {
    *(ushort *)(iVar6 + 0x16) = uVar3;
    *(short *)(iVar6 + 0x14) = sVar1;
    *(short *)(iVar6 + 0x1a) = (short)uVar7;
    *(short *)(iVar6 + 0x18) = sVar2;
    local_30 = uVar8;
    FUN_1005fb24(param_1,sVar2,sVar1,uVar7);
    local_30 = uVar7;
    local_2c = uVar8;
    FUN_10059d60(param_1,0,sVar2,sVar1);
  }
  local_30 = CONCAT31(local_30._1_3_,0x15);
  local_30 = CONCAT22(uVar3,(undefined2)local_30);
  local_2c = CONCAT22(sVar1,(short)uVar7);
  local_28 = CONCAT22(local_28._2_2_,sVar2);
  FUN_1005a590(param_1,&local_30,0);
  return;
}

