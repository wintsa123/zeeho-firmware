// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080fa718
// address: 0xffffff80080fa718
// body: available
// range: 0xffffff80080fa718-0xffffff80080fa7bb inclusive
// range: 0xffffff80080fa7c0-0xffffff80080fa863 inclusive
// range: 0xffffff80080fa868-0xffffff80080fa8d3 inclusive
// range: 0xffffff80080fa8d8-0xffffff80080fa8f3 inclusive
// range: 0xffffff80080fa900-0xffffff80080fa90f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080fa718(int param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089dc878);
  Hint_Prefetch(0xffffff8008ab0fc8,2,0,1);
  do {
    iVar5 = _DAT_ffffff8008ab0fc8 + 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008ab0fc8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ab0fc8 = iVar5;
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 < 1) {
    if (DAT_ffffff8008a8b5e1 == '\0') {
      DAT_ffffff8008a8b5e1 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080fa8f4);
      (*pcVar3)();
    }
    uVar8 = 0xffffffea;
  }
  else if (DAT_ffffff80089be7e8 < param_1) {
    uVar8 = 0xffffffb5;
  }
  else {
    if (iVar5 != 1) {
LAB_ffffff80080fa790:
      uVar8 = 0;
      goto LAB_ffffff80080fa794;
    }
    lVar6 = FUN_ffffff8008150d68((long)(DAT_ffffff80089bda00 * 8 + 0x10),0x24080c0);
    if (lVar6 == 0) {
      uVar8 = 0xfffffff4;
    }
    else {
      iVar5 = DAT_ffffff80089be7e8 + DAT_ffffff80089be7ec;
      iVar4 = -1;
      do {
        iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
        if (DAT_ffffff80089bda00 <= iVar4) {
          _DAT_ffffff8008ab0fd0 = lVar6;
          goto LAB_ffffff80080fa790;
        }
        lVar7 = FUN_ffffff8008150d68((long)(iVar5 * 0x20 + 0x20),0x24000c0);
        *(long *)(lVar6 + (long)iVar4 * 8 + 0x10) = lVar7;
      } while (lVar7 != 0);
      iVar5 = -1;
      while( true ) {
        iVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar5 + 1));
        if (DAT_ffffff80089bda00 <= iVar5) break;
        FUN_ffffff8008151e68(*(undefined8 *)(lVar6 + (long)iVar5 * 8 + 0x10));
      }
      uVar8 = 0xfffffff4;
      FUN_ffffff8008151e68(lVar6);
    }
  }
  Hint_Prefetch(0xffffff8008ab0fc8,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008ab0fc8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ab0fc8 = _DAT_ffffff8008ab0fc8 + -1;
    }
  } while (cVar1 != '\0');
LAB_ffffff80080fa794:
  FUN_ffffff8008681908(&DAT_ffffff80089dc878);
  return uVar8;
}

