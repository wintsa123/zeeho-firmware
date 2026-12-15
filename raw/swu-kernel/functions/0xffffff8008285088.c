// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008285088
// address: 0xffffff8008285088
// body: available
// range: 0xffffff8008285088-0xffffff80082851e3 inclusive
// range: 0xffffff80082851e8-0xffffff80082851f3 inclusive
// range: 0xffffff80082851f8-0xffffff8008285233 inclusive
// range: 0xffffff8008285238-0xffffff8008285283 inclusive
// range: 0xffffff8008285288-0xffffff800828533b inclusive
// range: 0xffffff8008285340-0xffffff8008285343 inclusive
// range: 0xffffff8008285348-0xffffff800828537b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008285088(ulong param_1,long param_2,ulong param_3,uint *param_4)

{
  int *piVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  char cVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  
  if ((*param_4 & 6) != 0) {
    lVar13 = sp_el0;
    *(int *)(lVar13 + 0x10) = *(int *)(lVar13 + 0x10) + 1;
    *(int *)(lVar13 + 0x7e8) = *(int *)(lVar13 + 0x7e8) + 1;
    uVar11 = FUN_ffffff80082828c0
                       (((param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + param_2,param_3,param_4
                       );
    iVar4 = *(int *)(lVar13 + 0x7e8) + -1;
    *(int *)(lVar13 + 0x7e8) = iVar4;
    if (iVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008285344);
      (*pcVar6)();
    }
    puVar5 = (undefined8 *)sp_el0;
    iVar4 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return uVar11;
    }
    if (((uint)*puVar5 >> 1 & 1) == 0) {
      return uVar11;
    }
    FUN_ffffff800867ff68();
    return uVar11;
  }
  uVar11 = *(ulong *)(param_4 + 4);
  if ((*param_4 >> 3 & 1) == 0) {
    if (uVar11 < param_3) {
      param_3 = uVar11;
    }
    if (param_3 == 0) {
      return 0;
    }
    puVar15 = *(ulong **)(param_4 + 6);
    lVar12 = *(long *)(param_4 + 2);
    param_2 = ((param_1 & 0xffffffff) << 6 | 0xffffffc000000000) + param_2;
    lVar13 = sp_el0;
    uVar11 = *puVar15 + lVar12;
    uVar14 = puVar15[1] - lVar12;
    if (param_3 < puVar15[1] - lVar12) {
      uVar14 = param_3;
    }
    if ((uVar11 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      uVar11 = 0;
    }
    lVar8 = FUN_ffffff800826fd00(uVar11,param_2,uVar14);
    lVar10 = uVar14 - lVar8;
    uVar14 = param_3 - lVar10;
    uVar11 = lVar12 + lVar10;
    if (uVar14 != 0 && lVar8 == 0) {
      param_2 = param_2 + lVar10;
      puVar16 = puVar15;
      do {
        puVar15 = puVar16 + 2;
        uVar2 = *puVar15;
        uVar11 = puVar16[3];
        if (uVar14 < puVar16[3]) {
          uVar11 = uVar14;
        }
        if ((uVar2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
          uVar2 = 0;
        }
        lVar12 = FUN_ffffff800826fd00(uVar2,param_2,uVar11);
        uVar11 = uVar11 - lVar12;
        uVar14 = uVar14 - uVar11;
        param_2 = param_2 + uVar11;
        puVar16 = puVar15;
      } while (lVar12 == 0 && uVar14 != 0);
    }
    if (puVar15[1] == uVar11) {
      puVar15 = puVar15 + 2;
      uVar11 = 0;
    }
    lVar13 = *(long *)(param_4 + 6);
    *(ulong *)(param_4 + 2) = uVar11;
    *(ulong *)(param_4 + 4) = (*(long *)(param_4 + 4) - param_3) + uVar14;
    *(ulong **)(param_4 + 6) = puVar15;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) - ((long)puVar15 - lVar13 >> 4);
    return param_3 - uVar14;
  }
  lVar13 = *(long *)(param_4 + 6);
  if (uVar11 < param_3) {
    param_3 = uVar11;
  }
  if (param_3 == 0) {
    return 0;
  }
  cVar7 = FUN_ffffff8008282198(param_4);
  if (cVar7 == '\0') {
    return 0;
  }
  uVar9 = param_4[8];
  lVar12 = *(long *)(lVar13 + 0x80);
  puVar15 = (ulong *)(lVar12 + (long)(int)uVar9 * 0x28);
  if (*(long *)(param_4 + 2) != 0) {
    if ((param_2 == *(long *)(param_4 + 2)) &&
       (param_1 == *(ulong *)(lVar12 + (long)(int)uVar9 * 0x28))) {
      *(int *)((long)puVar15 + 0xc) = *(int *)((long)puVar15 + 0xc) + (int)param_3;
      *(ulong *)(param_4 + 2) = *(long *)(param_4 + 2) + param_3;
      goto LAB_ffffff8008285328;
    }
    uVar9 = *(int *)(lVar13 + 0x48) - 1U & uVar9 + 1;
    puVar15 = (ulong *)(lVar12 + (long)(int)uVar9 * 0x28);
  }
  if ((*(uint *)(lVar13 + 0x44) == uVar9) && (*(int *)(lVar13 + 0x40) != 0)) {
    return 0;
  }
  *(int *)(lVar13 + 0x40) = *(int *)(lVar13 + 0x40) + 1;
  puVar15[2] = (ulong)&DAT_ffffff80086aabe8;
  *puVar15 = param_1;
  *(undefined4 *)(puVar15 + 3) = 0;
  if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
    param_1 = *(ulong *)(param_1 + 0x20) - 1;
  }
  piVar1 = (int *)(param_1 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar7 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  *(int *)(puVar15 + 1) = (int)param_2;
  *(int *)((long)puVar15 + 0xc) = (int)param_3;
  *(ulong *)(param_4 + 2) = param_2 + param_3;
  param_4[8] = uVar9;
LAB_ffffff8008285328:
  *(ulong *)(param_4 + 4) = *(long *)(param_4 + 4) - param_3;
  return param_3;
}

