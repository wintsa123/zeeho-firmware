// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084ec8e8
// address: 0xffffff80084ec8e8
// body: available
// range: 0xffffff80084ec8e8-0xffffff80084eca23 inclusive
// range: 0xffffff80084eca28-0xffffff80084eca3b inclusive
// range: 0xffffff80084eca40-0xffffff80084eca5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084ec8e8(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,1);
  lVar5 = sp_el0;
  while( true ) {
    lVar10 = *(long *)(param_1 + 0x10);
    if ((*(ushort *)(param_1 + 0x60) >> 5 & 1) == 0) {
      lVar8 = *(long *)(param_1 + 0x20);
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
      FUN_ffffff80082960c0(lVar8 + 0x80,0xffffffffffffffff,DAT_ffffff80089beb90);
      FUN_ffffff8008026538(0xffffff80084ec92c,0x200);
    }
    pcVar9 = *(code **)(*(long *)(param_1 + 0x20) + 0x30);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_1);
    }
    lVar8 = *(long *)(param_1 + 0x18);
    if (lVar8 != 0) {
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar7 = tpidr_el1;
      piVar1 = (int *)(*(long *)(lVar8 + 0x460) + lVar7);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    if ((*(ushort *)(param_1 + 0x60) >> 9 & 1) == 0) {
      FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x70),param_1);
    }
    else {
      FUN_ffffff80085086c8(param_1 + 0xd8);
      FUN_ffffff8008151e68(param_1);
    }
    if (lVar10 == 0) break;
    piVar1 = (int *)(lVar10 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 != 0) {
      if ((*(ushort *)(lVar10 + 0x60) & 8) == 0) {
        return 0;
      }
      return lVar10;
    }
    param_1 = lVar10;
    if ((*(ushort *)(lVar10 + 0x60) & 8) == 0) {
      return 0;
    }
  }
  return 0;
}

