// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff8008293330
// address: 0xffffff8008293330
// body: available
// range: 0xffffff8008293330-0xffffff80082934a3 inclusive
// range: 0xffffff80082934a8-0xffffff80082934c3 inclusive
// range: 0xffffff80082934c8-0xffffff80082935fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008293330(ushort *param_1,int param_2,undefined8 *param_3,long *param_4)

{
  bool bVar1;
  ushort *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int iVar5;
  ushort uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ushort *puVar11;
  long lVar12;
  byte bVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  
  puVar2 = (ushort *)((long)param_1 + (long)param_2);
  puVar4 = (undefined8 *)((long)param_3 + *param_4);
  if (puVar2 <= param_1) {
    *param_4 = 0;
    return 0;
  }
  puVar19 = puVar4 + -1;
  puVar17 = param_3;
  do {
    uVar6 = *param_1;
    param_1 = (ushort *)((long)param_1 + 1);
    bVar13 = (byte)uVar6 >> 4;
    uVar10 = (ulong)bVar13;
    if (bVar13 == 0xf) {
      bVar13 = 0xff;
      uVar10 = 0xf;
      while (param_1 < puVar2 && bVar13 == 0xff) {
        bVar13 = (byte)*param_1;
        bVar1 = uVar10 + bVar13 < uVar10;
        param_1 = (ushort *)((long)param_1 + 1);
        uVar10 = uVar10 + bVar13;
        if (bVar1) {
          return 0xffffffff;
        }
      }
    }
    puVar15 = (undefined8 *)((long)puVar17 + uVar10);
    if ((puVar19 < puVar15) || (puVar2 + -4 < (ushort *)((long)param_1 + uVar10))) {
      if (puVar4 < puVar15) {
        return 0xffffffff;
      }
      if (puVar2 != (ushort *)((long)param_1 + uVar10)) {
        return 0xffffffff;
      }
      FUN_ffffff8008270300(puVar17,param_1);
      iVar14 = (int)puVar15 - (int)param_3;
      goto LAB_ffffff8008293488;
    }
    do {
      puVar11 = param_1 + 4;
      puVar16 = puVar17 + 1;
      *puVar17 = *(undefined8 *)param_1;
      param_1 = puVar11;
      puVar17 = puVar16;
    } while (puVar16 < puVar15);
    puVar11 = (ushort *)((long)puVar11 - ((long)puVar16 - (long)puVar15));
    param_1 = puVar11 + 1;
    puVar17 = (undefined8 *)((long)puVar15 - (ulong)*puVar11);
    if (puVar17 < param_3) {
      return 0xffffffff;
    }
    bVar13 = (byte)uVar6 & 0xf;
    if (bVar13 == 0xf) {
      if (puVar2 <= param_1) {
        lVar12 = 0xb;
        goto LAB_ffffff80082933e0;
      }
      bVar13 = (byte)puVar11[1];
      param_1 = (ushort *)((long)puVar11 + 3);
      uVar10 = (ulong)bVar13 + 0xf;
      if (bVar13 == 0xff) {
        while (param_1 < puVar2) {
          uVar3 = uVar10 + (byte)*param_1;
          if (uVar3 < uVar10) {
            return 0xffffffff;
          }
          if ((byte)*param_1 != 0xff) {
            lVar12 = uVar3 - 4;
            param_1 = (ushort *)((long)param_1 + 1);
            goto LAB_ffffff80082933e0;
          }
          param_1 = (ushort *)((long)param_1 + 1);
          uVar10 = uVar3;
        }
        lVar12 = uVar10 - 4;
        goto LAB_ffffff80082933e0;
      }
      lVar12 = (ulong)bVar13 + 0xb;
      lVar7 = (long)puVar15 - (long)puVar17;
      if (lVar7 < 8) goto LAB_ffffff8008293530;
LAB_ffffff80082933ec:
      puVar16 = puVar17 + 1;
      *puVar15 = *puVar17;
    }
    else {
      lVar12 = (ulong)bVar13 - 4;
LAB_ffffff80082933e0:
      lVar7 = (long)puVar15 - (long)puVar17;
      if (7 < lVar7) goto LAB_ffffff80082933ec;
LAB_ffffff8008293530:
      iVar14 = *(int *)(&DAT_ffffff80086c5960 + lVar7 * 4);
      *(undefined1 *)puVar15 = *(undefined1 *)puVar17;
      iVar5 = *(int *)(&DAT_ffffff80086c5980 + ((long)puVar15 - (long)puVar17) * 4);
      *(undefined1 *)((long)puVar15 + 1) = *(undefined1 *)((long)puVar17 + 1);
      puVar16 = (undefined8 *)((long)puVar17 + ((-(long)iVar5 + 4) - (long)iVar14));
      *(undefined1 *)((long)puVar15 + 2) = *(undefined1 *)((long)puVar17 + 2);
      *(undefined1 *)((long)puVar15 + 3) = *(undefined1 *)((long)puVar17 + 3);
      *(undefined4 *)((long)puVar15 + 4) = *(undefined4 *)((long)puVar17 + -(long)iVar5 + 4);
    }
    puVar15 = puVar15 + 1;
    puVar17 = (undefined8 *)((long)puVar15 + lVar12);
    if (puVar19 < puVar17) {
      if (puVar4 < puVar17) {
        return 0xffffffff;
      }
      if (puVar4 < puVar16 + 1) {
        return 0xffffffff;
      }
      if (puVar15 < puVar19) {
        puVar8 = puVar15;
        puVar18 = puVar16;
        do {
          puVar9 = puVar8 + 1;
          *puVar8 = *puVar18;
          puVar8 = puVar9;
          puVar18 = puVar18 + 1;
        } while (puVar9 < puVar19);
        lVar12 = ((ulong)((long)puVar4 + (-9 - (long)puVar15)) & 0xfffffffffffffff8) + 8;
        puVar15 = (undefined8 *)((long)puVar15 + lVar12);
        puVar16 = (undefined8 *)((long)puVar16 + lVar12);
      }
      lVar12 = 0;
      if (puVar15 < puVar17) {
        do {
          *(undefined1 *)((long)puVar15 + lVar12) = *(undefined1 *)((long)puVar16 + lVar12);
          lVar12 = lVar12 + 1;
        } while ((long)puVar17 - (long)puVar15 != lVar12);
      }
      if (puVar4 == puVar17) {
        return 0xffffffff;
      }
    }
    else {
      for (; puVar15 < puVar17; puVar15 = puVar15 + 1) {
        *puVar15 = *puVar16;
        puVar16 = puVar16 + 1;
      }
    }
  } while (param_1 < puVar2);
  iVar14 = (int)puVar17 - (int)param_3;
LAB_ffffff8008293488:
  if (iVar14 < 0) {
    return 0xffffffff;
  }
  *param_4 = (long)iVar14;
  return 0;
}

