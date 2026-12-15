// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800815d918
// address: 0xffffff800815d918
// body: available
// range: 0xffffff800815d918-0xffffff800815da1b inclusive
// range: 0xffffff800815da20-0xffffff800815da83 inclusive
// range: 0xffffff800815da88-0xffffff800815da8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800815d918(void)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  FUN_ffffff8008014090();
  lVar3 = sp_el0;
  piVar5 = *(int **)(lVar3 + 0x5c0);
  uVar4 = DAT_ffffff80089b8588;
  if ((long)DAT_ffffff80089b8588 < 0) {
    uVar4 = 0;
  }
  if ((DAT_ffffff80089e7110 <= uVar4) && (cVar2 = FUN_ffffff800802b418(0x15), cVar2 == '\0')) {
    uVar4 = FUN_ffffff8008296020(&DAT_ffffff80089b8580);
    if ((long)uVar4 < 0) {
      uVar4 = 0;
    }
    if (DAT_ffffff80089e7110 <= uVar4) {
      uVar4 = DAT_ffffff80089b8588;
      if ((long)DAT_ffffff80089b8588 < 0) {
        uVar4 = 0;
      }
      if ((long)uVar4 <= (long)_DAT_ffffff8008ab5108) {
        return -0x17;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff8008797f38,DAT_ffffff80089e7110);
      _DAT_ffffff8008ab5108 = DAT_ffffff80089b8588;
      if ((long)DAT_ffffff80089b8588 < 0) {
        _DAT_ffffff8008ab5108 = 0;
      }
      return -0x17;
    }
  }
  lVar3 = FUN_ffffff8008150870(DAT_ffffff80089be920,0x24080c0);
  if (lVar3 == 0) {
    lVar3 = -0xc;
  }
  else {
    FUN_ffffff80082960c0(&DAT_ffffff80089b8580,1,DAT_ffffff80089beb90);
    Hint_Prefetch(piVar5,2,0,1);
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar1) {
        *piVar5 = *piVar5 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    *(undefined8 *)(lVar3 + 0x38) = 1;
    *(undefined2 *)(lVar3 + 0x30) = 0;
    *(undefined2 *)(lVar3 + 0x32) = 0;
    *(undefined4 *)(lVar3 + 0x78) = 0;
    *(int **)(lVar3 + 0x98) = piVar5;
    FUN_ffffff8008071340(lVar3 + 0x48,s__f_>f_pos_lock_ffffff8008797f28,&DAT_ffffff8008ab5108);
    *(long *)(lVar3 + 0xd0) = lVar3 + 0xd0;
    *(long *)(lVar3 + 0xd8) = lVar3 + 0xd0;
    *(long *)(lVar3 + 0xe0) = lVar3 + 0xe0;
    *(long *)(lVar3 + 0xe8) = lVar3 + 0xe0;
  }
  return lVar3;
}

