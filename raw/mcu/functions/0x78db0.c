// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00078db0
// address: 0x78db0
// body: available
// range: 0x78db0-0x78e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00078db0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_0003042c(&local_44,0,0x2c);
  if (param_1 == 0) {
    FUN_00040c88(4,PTR_s_NO_TAG_00078e58,PTR_s____Application_src_App_BLE_task__00078e54,0xd13,
                 PTR_s_check_args_invalid__vehcod__p_00078e50,0);
  }
  else {
    uVar2 = FUN_00019580(param_1);
    if (0x23 < uVar2) {
      uVar2 = 0x24;
    }
    FUN_00030416(&local_44,param_1,uVar2);
    local_20 = CONCAT13(param_5,CONCAT12(param_4,CONCAT11(param_3,param_2)));
    local_1c._0_2_ = CONCAT11(param_7,param_6);
    iVar3 = FUN_0003043c(DAT_00078e4c,&local_44,0x2c);
    puVar1 = DAT_00078e4c;
    if (iVar3 != 0) {
      *DAT_00078e4c = local_44;
      puVar1[1] = uStack_40;
      puVar1[2] = uStack_3c;
      puVar1[3] = uStack_38;
      puVar1[4] = local_34;
      puVar1[5] = uStack_30;
      puVar1[6] = uStack_2c;
      puVar1[7] = uStack_28;
      puVar1[8] = local_24;
      puVar1[9] = local_20;
      puVar1[10] = local_1c;
      FUN_00040c00(DAT_00078e5c);
    }
  }
  return;
}

