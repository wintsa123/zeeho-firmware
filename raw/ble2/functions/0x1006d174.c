// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_1006c750。
// rea decompile_all
// name: FUN_1006d174
// address: 0x1006d174
// body: available
// range: 0x1006d174-0x1006d291 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006d174(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [48];
  
  FUN_1003818a(auStack_4c,0x34);
  FUN_1003818a(auStack_68,0x1c);
  *param_1 = 0;
  iVar1 = FUN_1006c750(param_2,2);
  if (iVar1 == 0) {
    iVar1 = FUN_1006bec8(param_2,DAT_1006d294);
    if (iVar1 == 0) {
      FUN_1006c7d6(param_1,1);
    }
    else {
      if (iVar1 < 0) {
        uVar3 = 1;
        goto LAB_1006d1b2;
      }
      iVar1 = FUN_1006c6b6(auStack_4c,param_2,1);
      if (iVar1 == 0) {
        return 0;
      }
      puVar5 = param_1 + 1;
      FUN_1006c7d6(auStack_68,1);
      local_64 = *(undefined4 *)(param_2 + 0x1c);
      local_60 = *(undefined4 *)(param_2 + 0x20);
      local_5c = *(undefined4 *)(param_2 + 0x1c);
      local_58 = *(undefined4 *)(param_2 + 0x20);
      iVar1 = FUN_1006dc1e(puVar5,auStack_48,&local_64,6);
      uVar4 = (uint)(iVar1 != 0);
      FUN_1006c7d6(auStack_68,1);
      local_5c = *(undefined4 *)(param_2 + 0x24);
      local_58 = *(undefined4 *)(param_2 + 0x28);
      local_54 = *(undefined4 *)(param_2 + 0x24);
      local_50 = *(undefined4 *)(param_2 + 0x28);
      iVar1 = FUN_1006dc1e(puVar5,puVar5,&local_64,6);
      if (iVar1 != 0) {
        uVar4 = uVar4 + 1;
      }
      FUN_1006c7d6(auStack_68,1);
      local_64 = *(undefined4 *)(param_2 + 0x2c);
      local_60 = *(undefined4 *)(param_2 + 0x30);
      local_5c = *(undefined4 *)(param_2 + 0x2c);
      local_58 = *(undefined4 *)(param_2 + 0x30);
      local_54 = *(undefined4 *)(param_2 + 0x2c);
      local_50 = *(undefined4 *)(param_2 + 0x30);
      iVar2 = FUN_1006dc1e(puVar5,puVar5,&local_64,6);
      iVar1 = DAT_1006d294;
      if (iVar2 != 0) {
        uVar4 = uVar4 + 1;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        FUN_1006dd1c(puVar5,puVar5,iVar1 + 4,6);
      }
      iVar2 = FUN_1006c644(param_1,DAT_1006d294);
      if (-1 < iVar2) {
        FUN_1006dd1c(puVar5,puVar5,iVar1 + 4,6);
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
LAB_1006d1b2:
    uVar3 = FUN_1006c6b6(param_1,param_2,uVar3);
  }
  return uVar3;
}

