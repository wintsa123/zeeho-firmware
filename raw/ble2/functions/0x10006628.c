// 功能：功能未能确认；检查条件 param_1 == 0x5c。
// rea decompile_all
// name: FUN_10006628
// address: 0x10006628
// body: available
// range: 0x10006628-0x10006807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10006628(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int local_14 [2];
  
  iVar3 = param_1;
  FUN_10001790(DAT_1000680c,3,0x112,DAT_10006808,param_1);
  if (param_1 == 0x5c) {
    local_14[0] = 0;
    iVar2 = FUN_1000361c(*param_2);
    if (iVar2 == 0) {
      FUN_10001790(DAT_1000680c,1,0x136,DAT_10006814,iVar3);
      pcVar1 = (char *)FUN_100022cc();
      if (*pcVar1 != '\0') {
        FUN_1000399c(6,0,0);
      }
      local_14[0] = 1;
      FUN_10006590(0x5d,local_14,4);
      FUN_100022ac(3);
      return 0;
    }
    FUN_10001790(DAT_1000680c,3,0x12a,DAT_10006820,iVar3);
    iVar3 = FUN_100061a8();
    if (iVar3 != 0) {
      FUN_1000232c(1);
      FUN_100034f8();
    }
    FUN_100022ac(6);
    local_14[0] = 0;
    FUN_10003fa8(0x18,0);
    FUN_10006590(0x5d,local_14,4);
    FUN_10003668();
    return 0;
  }
  if (param_1 != 0x77) {
    if (param_1 != 0x5a) {
      FUN_10001790(DAT_1000680c,2,0x1c9,DAT_10006810,param_1);
      return 0x101;
    }
    pcVar1 = (char *)FUN_100022cc();
    if (*param_2 != 0x40) {
      FUN_10001790(DAT_1000680c,1,0x118,DAT_10006818,*param_2);
      FUN_1000399c(6,(char)*param_2,0x10b);
      return 0x10b;
    }
    FUN_100021bc();
    FUN_10003608(param_2[1],*param_2);
    FUN_100022ac(4);
    if (*pcVar1 == '\0') {
      FUN_1000399c(1,0);
    }
    FUN_10003fa8(0x16,0);
    return 0;
  }
  if (*param_2 != 8) {
    FUN_10001790(DAT_1000680c,1,0x144,DAT_1000681c,*param_2);
    return 0x10b;
  }
  iVar6 = param_2[1];
  local_14[0] = 0;
  FUN_100019ec(DAT_10006824,iVar6);
  iVar2 = FUN_1000356c();
  if (iVar2 == 0) {
    uVar4 = 0x14e;
    uVar5 = DAT_1000682c;
  }
  else {
    iVar2 = FUN_10006fd4();
    if (iVar2 == 0) goto LAB_10006770;
    uVar4 = 0x151;
    uVar5 = DAT_10006830;
  }
  FUN_10001790(DAT_1000680c,1,uVar4,uVar5,iVar3);
  local_14[0] = 1;
LAB_10006770:
  FUN_100021ac();
  FUN_1000232c(1);
  FUN_100034f8();
  if ((local_14[0] != 1) && (iVar3 = FUN_1000270c(iVar6), iVar3 != 0)) {
    FUN_10001790(DAT_1000680c,1,0x15b,DAT_10006834,iVar3);
    local_14[0] = 1;
  }
  FUN_10001790(DAT_1000680c,3,0x15f,DAT_10006828,local_14[0]);
  FUN_10006590(0xf7,local_14,4);
  FUN_10003fa8(0x19,0);
  return 0;
}

