// 功能：功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008299688
// address: 0xffffff8008299688
// body: available
// range: 0xffffff8008299688-0xffffff8008299783 inclusive
// range: 0xffffff8008299788-0xffffff8008299823 inclusive
// range: 0xffffff8008299828-0xffffff8008299867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008299688(long param_1,ulong *param_2,ulong param_3)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  ulong *puVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  char *pcVar15;
  long lVar16;
  
  if ((long)param_3 < 1) {
    return 0;
  }
  lVar8 = sp_el0;
  puVar11 = *(ulong **)(lVar8 + 8);
  if (puVar11 <= param_2) {
    return -0xe;
  }
  uVar13 = param_3;
  if ((ulong)((long)puVar11 - (long)param_2) < param_3) {
    uVar13 = (long)puVar11 - (long)param_2;
  }
  if (uVar13 < 8) {
    if (uVar13 == 0) {
      return -0xe;
    }
  }
  else {
    bVar9 = (ulong *)0xfffffffffffffff7 < param_2;
    puVar6 = param_2 + 1;
    puVar5 = (ulong *)0x0;
    if (!bVar9 || puVar6 == (ulong *)0x0) {
      puVar5 = puVar11;
    }
    if (bVar9) {
      puVar6 = (ulong *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar6,~(ulong)puVar5) && !CARRY8((long)puVar6 + ~(ulong)puVar5,(ulong)bVar9)
        || puVar6 == (ulong *)((long)puVar5 + (ulong)!bVar9)) {
      lVar16 = 0;
      puVar11 = param_2;
      do {
        puVar6 = puVar11;
        if (((ulong)puVar11 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar6 = (ulong *)0x0;
        }
        uVar14 = *puVar6;
        uVar4 = uVar14 + 0xfefefefefefefeff & (uVar14 ^ 0xffffffffffffffff) & 0x8080808080808080;
        *(ulong *)(param_1 + lVar16) = uVar14;
        uVar13 = uVar13 - 8;
        if (uVar4 != 0) {
          iVar10 = 0;
          uVar13 = (uVar4 - 1 & (uVar4 ^ 0xffffffffffffffff)) >> 7;
          if (uVar13 != 0) {
            iVar10 = 0x40 - (int)LZCOUNT(uVar13) >> 3;
          }
          return lVar16 + iVar10;
        }
        lVar16 = lVar16 + 8;
        if (uVar13 < 8) {
          if (uVar13 == 0) goto LAB_ffffff8008299814;
          break;
        }
        bVar9 = (ulong *)0xfffffffffffffff7 < puVar11 + 1;
        puVar6 = puVar11 + 2;
        uVar4 = 0;
        if (!bVar9 || puVar6 == (ulong *)0x0) {
          uVar4 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          puVar6 = (ulong *)0xffffffffffffffff;
        }
        puVar11 = puVar11 + 1;
      } while (!CARRY8((ulong)puVar6,~uVar4) && !CARRY8((long)puVar6 + ~uVar4,(ulong)bVar9) ||
               puVar6 == (ulong *)(uVar4 + !bVar9));
      goto LAB_ffffff80082996d8;
    }
  }
  lVar16 = 0;
LAB_ffffff80082996d8:
  pcVar15 = (char *)((long)param_2 + lVar16);
  lVar8 = sp_el0;
  bVar9 = (char *)0xfffffffffffffffe < pcVar15;
  pcVar1 = pcVar15 + 1;
  uVar4 = 0;
  if (!bVar9 || pcVar1 == (char *)0x0) {
    uVar4 = *(ulong *)(lVar8 + 8);
  }
  if (bVar9) {
    pcVar1 = (char *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)pcVar1,~uVar4) && !CARRY8((ulong)(pcVar1 + ~uVar4),(ulong)bVar9) ||
      pcVar1 == (char *)(uVar4 + !bVar9)) {
    lVar3 = lVar16 + uVar13;
    pcVar1 = (char *)((long)param_2 + lVar16 + 1);
    do {
      pcVar12 = pcVar1;
      if (((ulong)pcVar15 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        pcVar15 = (char *)0x0;
      }
      cVar7 = *pcVar15;
      *(char *)(param_1 + lVar16) = cVar7;
      if (cVar7 == '\0') {
        return lVar16;
      }
      lVar16 = lVar16 + 1;
      if (pcVar12 == (char *)((long)param_2 + lVar3)) {
LAB_ffffff8008299814:
        if (lVar16 < (long)param_3) {
          return -0xe;
        }
        return lVar16;
      }
      bVar9 = (char *)0xfffffffffffffffe < pcVar12;
      pcVar2 = pcVar12 + 1;
      uVar13 = 0;
      if (!bVar9 || pcVar2 == (char *)0x0) {
        uVar13 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        pcVar2 = (char *)0xffffffffffffffff;
      }
      pcVar1 = pcVar12 + 1;
      pcVar15 = pcVar12;
    } while (!CARRY8((ulong)pcVar2,~uVar13) && !CARRY8((ulong)(pcVar2 + ~uVar13),(ulong)bVar9) ||
             pcVar2 == (char *)(uVar13 + !bVar9));
  }
  return -0xe;
}

