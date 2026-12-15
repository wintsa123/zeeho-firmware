// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800808e8c0
// address: 0xffffff800808e8c0
// body: available
// range: 0xffffff800808e8c0-0xffffff800808ea03 inclusive
// range: 0xffffff800808ea08-0xffffff800808ea67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800808e8c0(long param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  int iVar16;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)sp_el0;
  uVar10 = param_1 + 0x7ff7fff800U >> (_DAT_ffffff8008aaaf40 & 0x3f);
  uVar4 = _DAT_ffffff8008aaaf68 - 1U;
  if (uVar10 < _DAT_ffffff8008aaaf68 - 1U) {
    uVar4 = uVar10;
  }
  uVar10 = (uVar4 & 0x3f) * 8;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar9 = tpidr_el1;
  puVar14 = *(uint **)(&DAT_ffffff800897cc38 +
                      (long)*(int *)(&DAT_ffffff800897cc30 +
                                    (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar9)]
                                    ) * 8 +
                      (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar9)]);
  if (puVar14 == (uint *)0x0) {
    iVar16 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar16 + -1;
    if ((iVar16 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    uVar8 = daif;
    uVar15 = daif;
    daif = uVar15 | 0x80;
    uVar15 = uVar10;
    do {
      iVar16 = (int)uVar15;
      do {
        uVar11 = -(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3;
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar1;
        puVar2 = (undefined4 *)((long)puVar14 + uVar11);
        if (uVar4 == *(uint *)((long)puVar14 + uVar11)) {
          puVar2[1] = puVar2[1] + param_2;
          goto LAB_ffffff800808ea10;
        }
        if (puVar2[1] == 0) {
          *puVar2 = (int)uVar4;
          puVar2[1] = param_2;
          goto LAB_ffffff800808ea10;
        }
      } while (uVar1 != iVar16 + 8U);
      uVar1 = iVar16 + (int)((~(uVar4 << 1) & 0x3f) << 3) & 0x1ff;
      uVar15 = (ulong)uVar1;
    } while (uVar10 != (long)(int)uVar1);
    piVar3 = (int *)(_DAT_ffffff8008aaaf60 + uVar4 * 4);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = *piVar3 + param_2;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    puVar12 = puVar14;
    do {
      uVar1 = puVar12[1];
      piVar3 = (int *)(_DAT_ffffff8008aaaf60 + (ulong)*puVar12 * 4);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = *piVar3 + uVar1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      puVar12[1] = 0;
      puVar13 = puVar12 + 2;
      *puVar12 = 0;
      puVar12 = puVar13;
    } while (puVar14 + 0x400 != puVar13);
LAB_ffffff800808ea10:
    daif = uVar8;
    puVar7 = (undefined8 *)sp_el0;
    iVar16 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar16 + -1;
    if ((iVar16 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return;
}

