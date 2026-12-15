// 功能：功能未能确认；函数体调用了 FUN_100586b8。
// rea decompile_all
// name: FUN_100585f8
// address: 0x100585f8
// body: available
// range: 0x100585f8-0x100586b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100585f8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar3 = DAT_100586b4;
  local_14 = param_4;
  local_1c = (undefined1)param_2;
  local_1b = (undefined1)((uint)param_2 >> 8);
  local_1a = (undefined1)((uint)param_2 >> 0x10);
  local_19 = (undefined1)((uint)param_2 >> 0x18);
  if ((int)((uint)param_1[2] << 0x18) < 0) {
    bVar5 = 0x4c;
  }
  else {
    bVar5 = 0xb0;
  }
  local_18._0_3_ =
       CONCAT12(param_1[1] << 2 | *param_1 >> 6,
                CONCAT11(param_1[2] << 2 | param_1[1] >> 6,bVar5 | param_1[2] >> 6));
  local_18._3_1_ = *param_1 << 2;
  uVar4 = 0;
  do {
    *(byte *)((int)&local_18 + uVar4) =
         *(byte *)((int)&local_18 + uVar4) ^ *(byte *)(DAT_100586b4 + uVar4);
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 4);
  local_18 = CONCAT13(local_18._3_1_,(undefined3)local_18) & 0xfcffffff;
  local_14 = 0;
  uStack_20 = param_1;
  FUN_100586b8(&local_18,DAT_100586b4 + -8,&uStack_20);
  local_18 = CONCAT13(local_18._3_1_ | uStack_20._3_1_,(undefined3)local_18);
  local_14 = CONCAT13(local_19,CONCAT12(local_1a,CONCAT11(local_1b,local_1c)));
  uVar4 = 0;
  do {
    pbVar1 = (byte *)((int)&local_18 + uVar4);
    pbVar2 = (byte *)(iVar3 + uVar4);
    iVar6 = 7 - uVar4;
    uVar4 = uVar4 + 1 & 0xff;
    *(byte *)(param_2 + iVar6) = *pbVar1 ^ *pbVar2;
  } while (uVar4 < 8);
  return CONCAT17(local_19,CONCAT16(local_1a,CONCAT15(local_1b,CONCAT14(local_1c,uStack_20))));
}

