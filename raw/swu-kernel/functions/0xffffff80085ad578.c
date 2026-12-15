// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ad578
// address: 0xffffff80085ad578
// body: available
// range: 0xffffff80085ad578-0xffffff80085ad66b inclusive
// range: 0xffffff80085ad670-0xffffff80085ad783 inclusive
// range: 0xffffff80085ad788-0xffffff80085ad7c3 inclusive
// range: 0xffffff80085ad7c8-0xffffff80085ad7d3 inclusive
// range: 0xffffff80085ad7d8-0xffffff80085ad7e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80085ad578
          (undefined8 param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
          uint param_6,undefined4 param_7,undefined8 param_8,undefined1 param_9,uint param_10,
          undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  uVar10 = FUN_ffffff80085ac720(param_1,param_5,param_2,1);
  bVar7 = uVar10 == 0;
  bVar8 = param_10 != 0;
  if (bVar7 && bVar8) {
    iVar2 = *(int *)(param_4 + 0x17c);
    if ((((iVar2 != 0) && (iVar9 = FUN_ffffff80085a7558(param_4), iVar2 <= iVar9)) ||
        (uVar10 = FUN_ffffff80085a9980
                            (param_4,param_5,0,*(undefined1 *)(param_3 + 2),param_6 & 0xf0,param_7,
                             param_10,param_11), uVar10 == 0)) || (0xfffffffffffff000 < uVar10)) {
      return 0xffffffff;
    }
    lVar13 = uVar10 + 0x20;
    bVar5 = 1;
    FUN_ffffff8008683ea0(lVar13);
    *(undefined1 *)(uVar10 + 0xec) = param_9;
    lVar6 = DAT_ffffff80089b6a80;
    *(uint *)(uVar10 + 0x28) = *(uint *)(uVar10 + 0x28) | 0x100;
    *(long *)(uVar10 + 0x30) = lVar6;
    FUN_ffffff80086842b0(lVar13);
    FUN_ffffff80085aba60(uVar10);
  }
  else {
    if (uVar10 == 0) {
      return 0;
    }
    lVar13 = uVar10 + 0x20;
    bVar5 = 0;
  }
  FUN_ffffff8008683ea0(lVar13);
  lVar6 = DAT_ffffff80089b6a80;
  uVar11 = (ulong)(DAT_ffffff80089b6a80 - *(long *)(uVar10 + 0x38)) / 0xfa;
  if ((uVar11 < *(uint *)(uVar10 + 0x14)) &&
     (uVar12 = *(uint *)(uVar10 + 0x14) - (int)uVar11, (bool)(uVar12 != 0 & (bVar5 ^ 1)))) {
    uVar3 = *(uint *)(uVar10 + 0x28);
    if (0x1c20 < uVar12) {
      uVar12 = 0x1c20;
    }
    if (param_10 < uVar12) {
      param_10 = uVar12;
    }
    *(uint *)(uVar10 + 0x28) = uVar3 & 0xffffffdf;
    *(uint *)(uVar10 + 0x14) = param_10;
    *(undefined4 *)(uVar10 + 0x18) = param_11;
    *(long *)(uVar10 + 0x38) = lVar6;
    FUN_ffffff80086842b0(lVar13);
    if ((uVar3 >> 6 & 1) == 0) {
      FUN_ffffff80085ad378(0,uVar10);
    }
  }
  else {
    FUN_ffffff80086842b0(lVar13);
  }
  FUN_ffffff80085ad3d8(param_4,uVar10,param_10,param_11,bVar7 && bVar8,lVar6);
  piVar1 = (int *)(uVar10 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar2 = *piVar1;
    cVar4 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar2 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff80085ab910(uVar10);
  }
  FUN_ffffff800803d440(4,_DAT_ffffff8008adb980,&DAT_ffffff8008a754c0,0);
  return 0;
}

