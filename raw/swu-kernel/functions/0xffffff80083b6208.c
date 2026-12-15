// 功能：功能未能确认；根据 *(undefined4 *)(ppppuVar4 + -1) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083b6208
// address: 0xffffff80083b6208
// body: available
// range: 0xffffff80083b6208-0xffffff80083b634b inclusive
// range: 0xffffff80083b6350-0xffffff80083b63b3 inclusive
// range: 0xffffff80083b63b8-0xffffff80083b63cb inclusive
// range: 0xffffff80083b63d0-0xffffff80083b63e3 inclusive
// range: 0xffffff80083b63e8-0xffffff80083b63f3 inclusive
// range: 0xffffff80083b63f8-0xffffff80083b640b inclusive
// range: 0xffffff80083b6410-0xffffff80083b6447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b6208(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***pppuVar5;
  int iVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****local_28;
  undefined8 ****local_20;
  char *local_18 [3];
  
  FUN_ffffff8008014090();
  iVar6 = 1;
  local_28 = &local_28;
  local_20 = &local_28;
  do {
    while (iVar2 = FUN_ffffff800826f4f0(iVar6,param_1 + -0x18), iVar2 == 0) {
      iVar6 = iVar6 + 1;
      if (iVar6 == 8) goto LAB_ffffff80083b6288;
    }
    iVar2 = iVar6 + 1;
    FUN_ffffff80083b4e88(param_1 + -0x160,iVar6,0x24000c0);
    iVar6 = iVar2;
  } while (iVar2 != 8);
LAB_ffffff80083b6288:
  lVar1 = param_1 + -0x10;
  while( true ) {
    uVar3 = FUN_ffffff8008683c10(param_1 + -0x128);
    if (lVar1 != *(long *)(param_1 + -0x10)) {
      ppppuVar4 = *(undefined8 *****)(param_1 + -0x10);
      pppuVar5 = *(undefined8 ****)(param_1 + -8);
      ppppuVar4[1] = &local_28;
      *pppuVar5 = local_28;
      local_28[1] = pppuVar5;
      *(long *)(param_1 + -0x10) = lVar1;
      *(long *)(param_1 + -8) = lVar1;
      local_28 = ppppuVar4;
    }
    FUN_ffffff8008684008(param_1 + -0x128,uVar3);
    if (&local_28 == (undefined8 *****)local_28) break;
    if ((undefined8 *****)local_28 != &local_28) {
      ppppuVar4 = local_28;
      ppppuVar7 = (undefined8 ****)*local_28;
      while( true ) {
        pppuVar5 = ppppuVar4[1];
        ppppuVar7[1] = pppuVar5;
        iVar6 = 0;
        *pppuVar5 = ppppuVar7;
        *ppppuVar4 = (undefined8 ***)&DAT_dead000000000100;
        ppppuVar4[1] = (undefined8 ***)&DAT_dead000000000200;
        switch(*(undefined4 *)(ppppuVar4 + -1)) {
        case 1:
          iVar6 = 1;
          local_18[0] = s_SDEV_MEDIA_CHANGE_1_ffffff80087bfc48;
          break;
        case 2:
          FUN_ffffff80083b7420(param_1 + 0x30);
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_INQUIRY_DATA_HAS_CHANGED_ffffff80087bfc60;
          break;
        case 3:
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_CAPACITY_DATA_HAS_CHANGE_ffffff80087bfc88;
          break;
        case 4:
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_THIN_PROVISIONING_SOFT_T_ffffff80087bfcb0;
          break;
        case 5:
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_MODE_PARAMETERS_CHANGED_ffffff80087bfce8;
          break;
        case 6:
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_REPORTED_LUNS_DATA_HAS_C_ffffff80087bfd08;
          break;
        case 7:
          iVar6 = 1;
          local_18[0] = s_SDEV_UA_ASYMMETRIC_ACCESS_STATE__ffffff80087bfd30;
        }
        local_18[iVar6] = (char *)0x0;
        FUN_ffffff80082750a0(param_1 + 0x40,2,local_18);
        FUN_ffffff8008151e68(ppppuVar4 + -1);
        if ((undefined8 *****)ppppuVar7 == &local_28) break;
        ppppuVar4 = ppppuVar7;
        ppppuVar7 = (undefined8 ****)*ppppuVar7;
      }
    }
  }
  return;
}

