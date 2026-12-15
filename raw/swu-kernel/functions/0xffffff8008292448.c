// 功能：功能未能确认；检查条件 param_5 < 4。
// rea decompile_all
// name: FUN_ffffff8008292448
// address: 0xffffff8008292448
// body: available
// range: 0xffffff8008292448-0xffffff800829260b inclusive
// range: 0xffffff8008292610-0xffffff8008292773 inclusive
// range: 0xffffff8008292778-0xffffff8008292823 inclusive
// range: 0xffffff8008292828-0xffffff8008292853 inclusive
// range: 0xffffff8008292858-0xffffff8008292883 inclusive
// range: 0xffffff8008292888-0xffffff80082928cb inclusive
// range: 0xffffff80082928d0-0xffffff8008292903 inclusive
// range: 0xffffff8008292908-0xffffff800829297b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008292448
               (int *param_1,long param_2,byte *param_3,long *param_4,ulong param_5,long param_6)

{
  bool bVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  undefined4 *puVar11;
  int *piVar12;
  ulong uVar13;
  byte *pbVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  int *piVar21;
  long lVar22;
  ulong uVar23;
  int *piVar24;
  long lVar25;
  int *piVar26;
  
  lVar16 = 0;
  piVar7 = (int *)((long)param_1 + param_2 + -0x14);
  if (param_5 < 4) {
    lVar16 = 4 - param_5;
  }
  piVar21 = (int *)((long)param_1 + lVar16);
  lVar16 = ((long)piVar21 - (long)param_1 >> 5) + 1;
  piVar26 = (int *)((long)piVar21 + lVar16);
  piVar24 = param_1;
  pbVar20 = param_3;
joined_r0xffffff80082924ac:
  if (piVar7 <= piVar26) {
    lVar16 = -param_5;
LAB_ffffff80082925e4:
    *param_4 = (long)pbVar20 - (long)param_3;
    return (long)param_1 + (param_2 - ((long)piVar24 + lVar16));
  }
  iVar8 = *(int *)((long)piVar21 + lVar16);
  uVar17 = (ulong)((uint)(iVar8 * 0x1824429d) >> 0x13);
  uVar23 = (ulong)*(ushort *)(param_6 + uVar17 * 2);
  *(short *)(param_6 + uVar17 * 2) = (short)piVar26 - (short)param_1;
  if (*(int *)((long)param_1 + uVar23) == iVar8) {
    do {
      lVar16 = (long)param_1 + uVar23;
      puVar11 = (undefined4 *)((long)piVar24 - param_5);
      uVar17 = (long)piVar26 - (long)puVar11;
      if (uVar17 == 0) {
LAB_ffffff8008292570:
        if ((char)piVar26[1] != *(char *)(lVar16 + 4)) goto LAB_ffffff8008292580;
LAB_ffffff8008292658:
        uVar17 = 4;
        piVar21 = piVar26 + 3;
        pcVar18 = (char *)(lVar16 + 5);
        do {
          piVar12 = piVar21;
          uVar23 = uVar17 + 2;
          piVar21 = (int *)((long)piVar12 + -6);
          uVar3 = uVar17 + 3;
          uVar13 = uVar17 + 1;
          piVar24 = (int *)((long)piVar12 + -7);
          if (*(char *)((long)piVar12 + -7) != *pcVar18) {
            bVar1 = uVar13 < 9;
            goto LAB_ffffff800829258c;
          }
          piVar24 = (int *)((long)piVar12 + -5);
          uVar13 = uVar17 + 4;
          uVar4 = uVar17 + 5;
          uVar5 = uVar17 + 6;
          if (*(char *)((long)piVar12 + -6) != pcVar18[1]) {
LAB_ffffff8008292908:
            bVar1 = uVar23 < 9;
            uVar13 = uVar23;
            piVar24 = piVar21;
            goto LAB_ffffff800829258c;
          }
          uVar23 = uVar17 + 7;
          piVar21 = (int *)((long)piVar12 + -1);
          uVar17 = uVar17 + 8;
          if (*(char *)((long)piVar12 + -5) != pcVar18[2]) {
            bVar1 = uVar3 < 9;
            uVar13 = uVar3;
            goto LAB_ffffff800829258c;
          }
          if ((char)piVar12[-1] != pcVar18[3]) {
            bVar1 = uVar13 < 9;
            piVar24 = piVar12 + -1;
            goto LAB_ffffff800829258c;
          }
          if (*(char *)((long)piVar12 + -3) != pcVar18[4]) {
            bVar1 = uVar4 < 9;
            uVar13 = uVar4;
            piVar24 = (int *)((long)piVar12 + -3);
            goto LAB_ffffff800829258c;
          }
          if (*(char *)((long)piVar12 + -2) != pcVar18[5]) {
            bVar1 = uVar5 < 9;
            uVar13 = uVar5;
            piVar24 = (int *)((long)piVar12 + -2);
            goto LAB_ffffff800829258c;
          }
          if (*(char *)((long)piVar12 + -1) != pcVar18[6]) goto LAB_ffffff8008292908;
          uVar13 = uVar17;
          piVar24 = piVar12;
          if (piVar7 <= piVar12) {
            bVar1 = uVar17 < 9;
            goto LAB_ffffff800829258c;
          }
          pcVar2 = pcVar18 + 7;
          piVar21 = piVar12 + 2;
          pcVar18 = pcVar18 + 8;
        } while ((char)*piVar12 == *pcVar2);
        bVar1 = uVar17 < 9;
      }
      else {
        bVar10 = (byte)uVar17;
        if (uVar17 < 4) {
          pbVar20[-2] = pbVar20[-2] | bVar10;
          *(undefined4 *)pbVar20 = *puVar11;
          pbVar20 = pbVar20 + uVar17;
          goto LAB_ffffff8008292570;
        }
        if (0x10 < uVar17) {
          if (uVar17 < 0x13) {
            *pbVar20 = bVar10 - 3;
          }
          else {
            *pbVar20 = 0;
            for (uVar23 = uVar17 - 0x12; pbVar20 = pbVar20 + 1, 0xff < uVar23;
                uVar23 = uVar23 - 0xff) {
              *pbVar20 = 0;
            }
            *pbVar20 = (byte)uVar23;
          }
          pbVar14 = pbVar20 + 1;
          uVar23 = uVar17 - 0x10 >> 4;
          lVar22 = (uVar23 + 1) * 0x10;
          pbVar20 = pbVar14 + lVar22;
          puVar19 = puVar11;
          do {
            pbVar6 = pbVar14 + 0x10;
            *(undefined4 *)pbVar14 = *puVar19;
            *(undefined4 *)(pbVar14 + 4) = puVar19[1];
            *(undefined4 *)(pbVar14 + 8) = puVar19[2];
            *(undefined4 *)(pbVar14 + 0xc) = puVar19[3];
            pbVar14 = pbVar6;
            puVar19 = puVar19 + 4;
          } while (pbVar6 != pbVar20);
          lVar25 = uVar17 + uVar23 * -0x10;
          if (lVar25 != 0x10) {
            lVar15 = 0;
            do {
              pbVar20[lVar15] = *(byte *)((long)puVar11 + lVar15 + lVar22);
              lVar15 = lVar15 + 1;
            } while (lVar15 != lVar25 + -0x10);
            pbVar20 = pbVar20 + lVar15;
          }
          goto LAB_ffffff8008292570;
        }
        *pbVar20 = bVar10 - 3;
        *(undefined4 *)(pbVar20 + 1) = *puVar11;
        *(undefined4 *)(pbVar20 + 5) = puVar11[1];
        *(undefined4 *)(pbVar20 + 9) = puVar11[2];
        *(undefined4 *)(pbVar20 + 0xd) = puVar11[3];
        pbVar20 = pbVar20 + uVar17 + 1;
        if ((char)piVar26[1] == *(char *)(lVar16 + 4)) goto LAB_ffffff8008292658;
LAB_ffffff8008292580:
        bVar1 = true;
        uVar13 = 4;
        piVar24 = piVar26 + 1;
      }
LAB_ffffff800829258c:
      uVar17 = (long)piVar26 - lVar16;
      cVar9 = (char)uVar13;
      if ((bool)(bVar1 & uVar17 < 0x801)) {
        *pbVar20 = (byte)(((uint)(uVar17 - 1) & 7) << 2) | (cVar9 + -1) * ' ';
        pbVar20[1] = (byte)(uVar17 - 1 >> 3);
        pbVar14 = pbVar20;
      }
      else {
        if (uVar17 < 0x4001) {
          uVar17 = uVar17 - 1;
          if (uVar13 < 0x22) {
            *pbVar20 = cVar9 - 2U | 0x20;
            pbVar14 = pbVar20 + 1;
          }
          else {
            *pbVar20 = 0x20;
            for (uVar13 = uVar13 - 0x21; pbVar20 = pbVar20 + 1, 0xff < uVar13;
                uVar13 = uVar13 - 0xff) {
              *pbVar20 = 0;
            }
            *pbVar20 = (byte)uVar13;
            pbVar14 = pbVar20 + 1;
          }
        }
        else {
          uVar17 = uVar17 - 0x4000;
          if (uVar13 < 10) {
            pbVar14 = pbVar20 + 1;
            *pbVar20 = (byte)(uVar17 >> 0xb) & 8 | 0x10 | cVar9 - 2U;
          }
          else {
            *pbVar20 = (byte)(uVar17 >> 0xb) & 8 | 0x10;
            for (uVar13 = uVar13 - 9; pbVar20 = pbVar20 + 1, 0xff < uVar13; uVar13 = uVar13 - 0xff)
            {
              *pbVar20 = 0;
            }
            *pbVar20 = (byte)uVar13;
            pbVar14 = pbVar20 + 1;
          }
        }
        *pbVar14 = (byte)(((uint)uVar17 & 0x3f) << 2);
        pbVar14[1] = (byte)(uVar17 >> 6);
      }
      pbVar20 = pbVar14 + 2;
      if (piVar7 <= piVar24) {
        lVar16 = 0;
        goto LAB_ffffff80082925e4;
      }
      iVar8 = *piVar24;
      param_5 = 0;
      uVar17 = (ulong)((uint)(iVar8 * 0x1824429d) >> 0x13);
      uVar23 = (ulong)*(ushort *)(param_6 + uVar17 * 2);
      *(short *)(param_6 + uVar17 * 2) = (short)piVar24 - (short)param_1;
      if (iVar8 != *(int *)((long)param_1 + uVar23)) goto LAB_ffffff8008292858;
      piVar26 = piVar24;
    } while( true );
  }
  piVar21 = piVar26;
  goto LAB_ffffff800829285c;
LAB_ffffff8008292858:
  piVar21 = piVar24;
LAB_ffffff800829285c:
  lVar16 = ((long)piVar21 - (long)piVar24 >> 5) + 1;
  piVar26 = (int *)((long)piVar21 + lVar16);
  goto joined_r0xffffff80082924ac;
}

