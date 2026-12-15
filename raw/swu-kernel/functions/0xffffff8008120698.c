// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008120698
// address: 0xffffff8008120698
// body: available
// range: 0xffffff8008120698-0xffffff80081206e3 inclusive
// range: 0xffffff80081206e8-0xffffff80081207eb inclusive
// range: 0xffffff80081207f0-0xffffff8008120857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008120698(undefined8 param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  char cVar11;
  long lVar12;
  long lVar13;
  
  param_2 = param_2 & 0xffffffff;
  puVar7 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  lVar9 = DAT_ffffff8008a86c00;
  lVar2 = DAT_ffffff8008a86c00 + 1 + param_2;
  do {
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar10 = tpidr_el1;
    cVar5 = *(char *)(lVar9 + lVar10);
    iVar4 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    lVar12 = (long)cVar5;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar10 = tpidr_el1;
    cVar5 = *(char *)(lVar2 + lVar10);
    iVar4 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    lVar10 = (long)cVar5 + -1;
    if ((lVar12 < lVar10) || (lVar10 < -lVar12)) {
      lVar13 = lVar10 + -(int)(lVar12 >> 1);
      lVar10 = lVar12 >> 1;
    }
    else {
      lVar13 = 0;
    }
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar12 = tpidr_el1;
    pcVar3 = (char *)(lVar2 + lVar12);
    Hint_Prefetch(pcVar3,2,0,1);
    do {
      cVar11 = *pcVar3;
      if (*pcVar3 != cVar5) goto LAB_ffffff8008120738;
      cVar11 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pcVar3,0x10);
      if (bVar6) {
        *pcVar3 = (char)lVar10;
        cVar11 = ExclusiveMonitorsStatus();
      }
    } while (cVar11 != '\0');
    cVar11 = cVar5;
LAB_ffffff8008120738:
    iVar4 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if ((long)cVar5 == (long)cVar11) {
      if (lVar13 != 0) {
        plVar1 = (long *)(&DAT_ffffff8008a85688 + (param_2 + 0x2b0) * 8);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + lVar13;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        plVar1 = &DAT_ffffff80089b8480 + param_2;
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + lVar13;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      return;
    }
  } while( true );
}

