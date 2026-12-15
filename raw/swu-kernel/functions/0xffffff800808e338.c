// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800808e338
// address: 0xffffff800808e338
// body: available
// range: 0xffffff800808e338-0xffffff800808e443 inclusive
// range: 0xffffff800808e448-0xffffff800808e60f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800808e338(undefined8 param_1,undefined1 *param_2,ulong param_3,ulong *param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  int *piVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined8 *puVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  uint *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  ulong uVar18;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar18 = *param_4;
  local_4 = 1 << (ulong)((uint)_DAT_ffffff8008aaaf40 & 0x1f);
  FUN_ffffff8008681820(&DAT_ffffff80089d4b00);
  puVar8 = (undefined8 *)sp_el0;
  *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  lVar13 = tpidr_el1;
  iVar6 = *(int *)(&DAT_ffffff800897cc30 +
                  (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar13)]);
  iVar11 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar11 + -1;
  if ((iVar11 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80080a9cb8(FUN_ffffff800808e030,0,1);
  iVar11 = -1;
  while (iVar11 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar11 + 1)),
        iVar11 < DAT_ffffff80089bda00) {
    puVar12 = *(uint **)(&DAT_ffffff800897cc38 + (long)iVar6 * 8 + (&DAT_ffffff80089be8c8)[iVar11]);
    puVar2 = puVar12 + 0x400;
    do {
      uVar5 = puVar12[1];
      if (uVar5 == 0) {
        if (*puVar12 != 0) {
          *puVar12 = 0;
        }
      }
      else {
        piVar3 = (int *)(_DAT_ffffff8008aaaf60 + (ulong)*puVar12 * 4);
        Hint_Prefetch(piVar3,2,0,1);
        do {
          cVar7 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar10) {
            *piVar3 = *piVar3 + uVar5;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        *puVar12 = 0;
        puVar12[1] = 0;
      }
      puVar12 = puVar12 + 2;
    } while (puVar12 != puVar2);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d4b00);
  lVar13 = 0;
  uVar15 = (_DAT_ffffff8008aaaf68 + 1) * 4;
  if (uVar18 < uVar15) {
    uVar15 = uVar15 - uVar18;
    if (param_3 < uVar15) {
      uVar15 = param_3;
    }
    if (uVar15 == 0 || 3 < uVar18) {
      lVar13 = 0;
      puVar17 = param_2;
LAB_ffffff800808e594:
      lVar9 = sp_el0;
      bVar10 = CARRY8((ulong)puVar17,uVar15);
      puVar16 = puVar17 + uVar15;
      uVar4 = 0;
      if (!bVar10 || puVar16 == (undefined1 *)0x0) {
        uVar4 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        puVar16 = (undefined1 *)0xffffffffffffffff;
      }
      uVar14 = uVar15;
      if (!CARRY8((ulong)puVar16,~uVar4) && !CARRY8((ulong)(puVar16 + ~uVar4),(ulong)bVar10) ||
          puVar16 == (undefined1 *)(uVar4 + !bVar10)) {
        uVar14 = FUN_ffffff800826fd00(puVar17,_DAT_ffffff8008aaaf60 + (uVar18 - 4),uVar15);
      }
      if (uVar14 == 0) {
        *param_4 = *param_4 + lVar13 + uVar15;
        return lVar13 + uVar15;
      }
    }
    else {
      lVar9 = sp_el0;
      bVar10 = (undefined1 *)0xfffffffffffffffe < param_2;
      puVar17 = param_2 + 1;
      uVar4 = 0;
      if (!bVar10 || puVar17 == (undefined1 *)0x0) {
        uVar4 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        puVar17 = (undefined1 *)0xffffffffffffffff;
      }
      puVar16 = param_2;
      if (!CARRY8((ulong)puVar17,~uVar4) && !CARRY8((ulong)(puVar17 + ~uVar4),(ulong)bVar10) ||
          puVar17 == (undefined1 *)(uVar4 + !bVar10)) {
        do {
          puVar17 = puVar16;
          if (((ulong)puVar16 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar17 = (undefined1 *)0x0;
          }
          *puVar17 = *(undefined1 *)((long)&local_4 + uVar18);
          uVar18 = uVar18 + 1;
          uVar15 = uVar15 - 1;
          puVar17 = puVar16 + 1;
          lVar13 = (long)puVar17 - (long)param_2;
          if (3 < uVar18 || uVar15 == 0) goto LAB_ffffff800808e594;
          bVar10 = (undefined1 *)0xfffffffffffffffe < puVar17;
          puVar1 = puVar16 + 2;
          uVar4 = 0;
          if (!bVar10 || puVar1 == (undefined1 *)0x0) {
            uVar4 = *(ulong *)(lVar9 + 8);
          }
          if (bVar10) {
            puVar1 = (undefined1 *)0xffffffffffffffff;
          }
          puVar16 = puVar17;
        } while (!CARRY8((ulong)puVar1,~uVar4) && !CARRY8((ulong)(puVar1 + ~uVar4),(ulong)bVar10) ||
                 puVar1 == (undefined1 *)(uVar4 + !bVar10));
      }
    }
    lVar13 = -0xe;
  }
  return lVar13;
}

