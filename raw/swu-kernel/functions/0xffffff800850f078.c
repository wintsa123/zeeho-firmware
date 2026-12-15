// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800850f078
// address: 0xffffff800850f078
// body: available
// range: 0xffffff800850f078-0xffffff800850f263 inclusive
// range: 0xffffff800850f268-0xffffff800850f28b inclusive
// range: 0xffffff800850f290-0xffffff800850f2cb inclusive
// range: 0xffffff800850f2d0-0xffffff800850f323 inclusive
// range: 0xffffff800850f328-0xffffff800850f34f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800850f078(undefined8 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  *param_2 = 1;
  if (1 < (ushort)(*(short *)(param_2 + 1) - 2U)) {
    return -0x5e;
  }
  if (0x1f < param_3) {
    return -0x5d;
  }
  param_3 = param_3 & -(uint)(param_3 < 0x20);
  FUN_ffffff8008683c80(0xffffff8008ad7020);
  Hint_Prefetch(0xffffff8008ad7030,2,0,1);
  do {
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
    if (bVar3) {
      cVar5 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ad7030 = _DAT_ffffff8008ad7030 + 1;
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008684100(0xffffff8008ad7020);
  lVar9 = (ulong)param_3 * 0x108;
  lVar7 = DAT_ffffff80089c0a48 + lVar9;
  if (*(int *)(lVar7 + 0x100) == 0) {
    Hint_Prefetch(0xffffff8008ad7030,2,0,1);
    do {
      iVar6 = _DAT_ffffff8008ad7030 + -1;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
      if (bVar3) {
        cVar5 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008ad7030 = iVar6;
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 == 0) {
      FUN_ffffff800806db08(&DAT_ffffff8008a6ee80,3,1,0);
    }
    FUN_ffffff8008038568(1,s_net_pf__d_proto__d_ffffff80087e5930,0x10,param_3);
    FUN_ffffff8008683c80(0xffffff8008ad7020);
    Hint_Prefetch(0xffffff8008ad7030,2,0,1);
    do {
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
      if (bVar3) {
        cVar5 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008ad7030 = _DAT_ffffff8008ad7030 + 1;
      }
    } while (cVar5 != '\0');
    iVar6 = -0x5d;
    uVar8 = 0;
    FUN_ffffff8008684100(0xffffff8008ad7020);
    lVar7 = DAT_ffffff80089c0a48 + lVar9;
    if (*(int *)(lVar7 + 0x100) == 0) goto LAB_ffffff800850f1ac;
  }
  cVar5 = FUN_ffffff80080abf30(*(undefined8 *)(lVar7 + 0xe0));
  if (cVar5 == '\0') {
    iVar6 = -0x5d;
    uVar8 = 0;
    lVar7 = DAT_ffffff80089c0a48 + lVar9;
  }
  else {
    lVar7 = DAT_ffffff80089c0a48 + lVar9;
    iVar6 = 0;
    uVar8 = *(undefined8 *)(lVar7 + 0xe0);
  }
LAB_ffffff800850f1ac:
  uVar10 = *(undefined8 *)(lVar7 + 0xd8);
  uVar1 = *(undefined8 *)(lVar7 + 0xe8);
  uVar2 = *(undefined8 *)(lVar7 + 0xf0);
  Hint_Prefetch(0xffffff8008ad7030,2,0,1);
  do {
    iVar4 = _DAT_ffffff8008ad7030 + -1;
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
    if (bVar3) {
      cVar5 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ad7030 = iVar4;
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 == 0) {
    FUN_ffffff800806db08(&DAT_ffffff8008a6ee80,3,1,0);
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_ffffff800850ec08(param_1,param_2,uVar10,param_3,param_4);
  if (iVar6 < 0) {
    FUN_ffffff80080ac0f8(uVar8);
    return iVar6;
  }
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 0x200;
  FUN_ffffff80084c4120(param_1,&DAT_ffffff8008a6ee98,1);
  FUN_ffffff8008026538(0xffffff800850f1fc,0x200);
  lVar7 = *(long *)(param_2 + 8);
  *(undefined8 *)(lVar7 + 0x3a8) = uVar1;
  *(undefined8 *)(lVar7 + 0x3b0) = uVar2;
  *(undefined8 *)(lVar7 + 0x3b8) = uVar8;
  return iVar6;
}

