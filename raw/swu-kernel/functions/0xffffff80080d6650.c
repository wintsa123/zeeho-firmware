// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080d6650
// address: 0xffffff80080d6650
// body: available
// range: 0xffffff80080d6650-0xffffff80080d67eb inclusive
// range: 0xffffff80080d67f0-0xffffff80080d6933 inclusive
// range: 0xffffff80080d6938-0xffffff80080d6953 inclusive
// range: 0xffffff80080d6958-0xffffff80080d6997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080d6650(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  
  Hint_Prefetch(0xffffff8008aae950,2,0,1);
  do {
    iVar8 = _DAT_ffffff8008aae950 + 1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008aae950,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aae950 = iVar8;
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 != 1) {
    Hint_Prefetch(0xffffff8008aae950,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008aae950,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008aae950 = _DAT_ffffff8008aae950 + -1;
      }
    } while (cVar4 != '\0');
    return;
  }
  if (DAT_ffffff80089d8c28 != 0) {
    FUN_ffffff80080c8a28();
  }
  DAT_ffffff80089d8c54 = 1;
  DataMemoryBarrier(2,2);
  uVar6 = daif;
  uVar7 = daif;
  daif = uVar7 | 0x80;
  FUN_ffffff80080d65b8();
  iVar8 = -1;
  while( true ) {
    iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar8 + 1));
    if (DAT_ffffff80089bda00 <= iVar8) break;
    piVar1 = (int *)(*(long *)(_DAT_ffffff8008aae968 + 0x10) + (&DAT_ffffff80089be8c8)[iVar8]);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar2 = DAT_ffffff80089d8c70 & 0xfffff7ff;
  uVar3 = DAT_ffffff80089d8c70 & 0x800;
  DAT_ffffff80089d8c70 = uVar2;
  if (param_1 == 1) {
LAB_ffffff80080d6944:
    _DAT_ffffff8008aae978 = 0xffffffff;
  }
  else {
    if (param_1 == 0) goto LAB_ffffff80080d6884;
    if (param_1 != 2) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878fb70);
      goto LAB_ffffff80080d6944;
    }
    lVar10 = tpidr_el1;
    _DAT_ffffff8008aae978 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar10);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff800878fba0);
  iVar8 = FUN_ffffff80080c8318();
  if (iVar8 != 0) {
    FUN_ffffff80080fcfec(s___WARNING__FUNCTION_TRACING_IS_C_ffffff800878fbc0);
    FUN_ffffff80080fcfec(s___MAY_BE_MISSING_FUNCTION_EVENTS_ffffff800878fbf0);
  }
  iVar8 = 0;
  while (iVar9 = FUN_ffffff80080d3ff8(0xffffff8008aae958), iVar9 == 0) {
    if (iVar8 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878fc20);
    }
    iVar8 = iVar8 + 1;
    FUN_ffffff8008270600(0xffffff8008aaf9f0,0,0x1060);
    _DAT_ffffff8008aae9b0 = _DAT_ffffff8008aae9b0 | 1;
    _DAT_ffffff8008ab0a40 = 0xffffffffffffffff;
    lVar10 = FUN_ffffff80080d35b0(0xffffff8008aae958);
    if ((lVar10 != 0) && (iVar9 = FUN_ffffff80080d4430(0xffffff8008aae958), iVar9 != 3)) {
      FUN_ffffff80080ca678
                (*(undefined8 *)(_DAT_ffffff8008aae968 + 8),_DAT_ffffff8008ab0a30,0xffffff8008ab0a38
                 ,0xffffff8008ab0a20);
    }
    FUN_ffffff80080d6510(0xffffff8008aaf9f0);
  }
  if (iVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878fc48);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff800878fc20);
  }
LAB_ffffff80080d6884:
  DAT_ffffff80089d8c70 = uVar3 | DAT_ffffff80089d8c70;
  iVar8 = -1;
  while (iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar8 + 1)),
        iVar8 < DAT_ffffff80089bda00) {
    piVar1 = (int *)(*(long *)(_DAT_ffffff8008aae968 + 0x10) + (&DAT_ffffff80089be8c8)[iVar8]);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  Hint_Prefetch(0xffffff8008aae950,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008aae950,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aae950 = _DAT_ffffff8008aae950 + -1;
    }
  } while (cVar4 != '\0');
  daif = uVar6;
  return;
}

