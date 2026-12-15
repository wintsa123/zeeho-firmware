// 功能：功能未能确认；函数体调用了 FUN_1007290c、FUN_100381c6。
// rea decompile_all
// name: FUN_100727a8
// address: 0x100727a8
// body: available
// range: 0x100727a8-0x10072873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100727a8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_130 [256];
  char local_30;
  byte local_2f;
  byte local_2e;
  int local_2c;
  byte local_28 [4];
  undefined4 local_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = DAT_10072874;
  bVar1 = false;
  local_2c = 4;
  local_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  do {
    iVar3 = local_2c;
    iVar4 = FUN_1007290c(local_2c,&local_30,&local_2c);
    if (iVar4 != 0) {
      if ((uint)puVar2[4] < iVar3 + param_2 + 6) {
        return 3;
      }
      goto LAB_10072836;
    }
  } while (((local_2f & 5) != 4) || (local_30 != (char)local_24));
  if ((int)((uint)local_2f << 0x1e) < 0) {
    (*(code *)*puVar2)(iVar3 + 3,local_2e,auStack_130);
    if ((local_2e == param_2) && (iVar4 = FUN_100381c6(param_3,auStack_130), iVar4 == 0)) {
      return 0;
    }
    local_28[0] = local_2f & 0xfb;
    (*(code *)puVar2[1])(iVar3 + 1,1,local_28);
    bVar1 = true;
LAB_10072836:
    (*(code *)puVar2[1])(iVar3 + 3,param_2,param_3);
    local_30 = (char)local_24;
    local_2f = 6;
    local_2e = (byte)param_2;
    (*(code *)puVar2[1])(iVar3,3,&local_30);
    if (!bVar1) {
      local_24 = CONCAT31(local_24._1_3_,0xff);
      (*(code *)puVar2[1])(iVar3 + param_2 + 3,1,&local_24);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 5;
  }
  return uVar5;
}

