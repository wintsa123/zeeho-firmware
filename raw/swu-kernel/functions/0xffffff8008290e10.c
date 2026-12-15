// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x149c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008290e10
// address: 0xffffff8008290e10
// body: available
// range: 0xffffff8008290e10-0xffffff8008291257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008290e10(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined2 *puVar12;
  undefined2 *puVar11;
  uint uVar13;
  short *psVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  undefined4 uVar24;
  ulong uVar25;
  ulong extraout_x18;
  short *psVar26;
  uint uVar27;
  
  psVar26 = (short *)*param_2;
  uVar27 = *(uint *)(param_2[2] + 0x14);
  lVar20 = *(long *)param_2[2];
  *(undefined4 *)(param_1 + 0x149c) = 0;
  *(undefined4 *)(param_1 + 0x14a0) = 0x23d;
  if ((int)uVar27 < 1) {
    iVar7 = 0;
    uVar23 = 0xffffffff;
  }
  else {
    uVar18 = 0;
    psVar14 = psVar26;
    puVar16 = (undefined1 *)(param_1 + 0x14a4);
    uVar25 = 0xffffffff;
    do {
      while (uVar23 = uVar18, iVar7 = (int)uVar23, *psVar14 != 0) {
        psVar14 = psVar14 + 2;
        iVar8 = *(int *)(param_1 + 0x149c) + 1;
        *(int *)(param_1 + 0x149c) = iVar8;
        *(int *)(param_1 + (long)iVar8 * 4 + 0xba8) = iVar7;
        *puVar16 = 0;
        uVar18 = (ulong)(iVar7 + 1U);
        puVar16 = puVar16 + 1;
        uVar25 = uVar23;
        if (uVar27 == iVar7 + 1U) goto LAB_ffffff8008290eb8;
      }
      psVar14[1] = 0;
      psVar14 = psVar14 + 2;
      uVar18 = (ulong)(iVar7 + 1U);
      puVar16 = puVar16 + 1;
      uVar23 = uVar25;
    } while (uVar27 != iVar7 + 1U);
LAB_ffffff8008290eb8:
    iVar7 = *(int *)(param_1 + 0x149c);
  }
  uVar24 = (undefined4)uVar23;
  while (iVar7 < 2) {
    uVar18 = 0;
    uVar22 = 0;
    *(int *)(param_1 + 0x149c) = iVar7 + 1;
    if ((int)uVar23 < 2) {
      uVar22 = (int)uVar23 + 1;
      uVar23 = (ulong)uVar22;
      uVar18 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2;
    }
    uVar24 = (undefined4)uVar23;
    *(uint *)(param_1 + (long)(iVar7 + 1) * 4 + 0xba8) = uVar22;
    *(undefined2 *)((long)psVar26 + uVar18) = 1;
    *(undefined1 *)(param_1 + (int)uVar22 + 0x14a4) = 0;
    *(long *)(param_1 + 0x1700) = *(long *)(param_1 + 0x1700) + -1;
    if (lVar20 != 0) {
      *(ulong *)(param_1 + 0x1708) =
           *(long *)(param_1 + 0x1708) - (ulong)*(ushort *)(lVar20 + uVar18 + 2);
    }
    iVar7 = *(int *)(param_1 + 0x149c);
  }
  *(undefined4 *)(param_2 + 1) = uVar24;
  iVar8 = *(int *)(param_1 + 0x149c);
  iVar7 = iVar8 / 2;
  if (0 < iVar7) {
    do {
      FUN_ffffff8008290128(param_1,psVar26,iVar7);
      iVar7 = iVar7 + -1;
      param_1 = extraout_x15;
    } while (iVar7 != 0);
    iVar8 = *(int *)(extraout_x15 + 0x149c);
  }
  do {
    *(int *)(param_1 + 0x149c) = iVar8 + -1;
    iVar7 = *(int *)(param_1 + 0xbac);
    *(undefined4 *)(param_1 + 0xbac) = *(undefined4 *)(param_1 + (long)iVar8 * 4 + 0xba8);
    FUN_ffffff8008290128(param_1,psVar26);
    iVar8 = *(int *)(extraout_x15_00 + 0x14a0);
    iVar19 = *(int *)(extraout_x15_00 + 0xbac);
    lVar9 = (long)iVar7;
    lVar20 = extraout_x15_00 + (long)iVar8 * 4;
    lVar15 = (long)iVar19;
    *(int *)(lVar20 + 0xba4) = iVar7;
    *(int *)(extraout_x15_00 + 0x14a0) = iVar8 + -2;
    *(int *)(lVar20 + 0xba0) = iVar19;
    psVar26[(long)(int)uVar27 * 2] = psVar26[lVar9 * 2] + psVar26[lVar15 * 2];
    bVar3 = *(byte *)(extraout_x15_00 + lVar15 + 0x14a4);
    bVar4 = *(byte *)(extraout_x15_00 + lVar9 + 0x14a4);
    if (bVar4 < bVar3) {
      bVar4 = bVar3;
    }
    *(byte *)(extraout_x15_00 + (int)uVar27 + 0x14a4) = bVar4 + 1;
    psVar26[lVar15 * 2 + 1] = (short)uVar27;
    psVar26[lVar9 * 2 + 1] = (short)uVar27;
    *(uint *)(extraout_x15_00 + 0xbac) = uVar27;
    FUN_ffffff8008290128(extraout_x15_00,psVar26);
    iVar8 = *(int *)(extraout_x15_01 + 0x149c);
    param_1 = extraout_x15_01;
    uVar27 = uVar27 + 1;
  } while (1 < iVar8);
  iVar7 = *(int *)(extraout_x15_01 + 0xbac);
  iVar8 = *(int *)(extraout_x15_01 + 0x14a0) + -1;
  *(int *)(extraout_x15_01 + 0x14a0) = iVar8;
  *(int *)(extraout_x15_01 + (long)iVar8 * 4 + 0xba8) = iVar7;
  plVar10 = (long *)param_2[2];
  lVar15 = param_2[1];
  lVar21 = *param_2;
  lVar17 = plVar10[2];
  uVar27 = *(uint *)(plVar10 + 3);
  lVar20 = *plVar10;
  lVar9 = plVar10[1];
  puVar11 = (undefined2 *)(extraout_x15_01 + 0xb88);
  do {
    puVar12 = puVar11 + 1;
    *puVar11 = 0;
    puVar11 = puVar12;
  } while (puVar12 != (undefined2 *)(extraout_x15_01 + 0xba8));
  iVar8 = 0;
  *(undefined2 *)(lVar21 + (long)iVar7 * 4 + 2) = 0;
  iVar7 = *(int *)(extraout_x15_01 + 0x14a0) + 1;
  if (iVar7 < 0x23d) {
    do {
      lVar1 = (long)iVar7;
      iVar19 = 0;
      iVar7 = iVar7 + 1;
      uVar13 = *(uint *)(extraout_x15_01 + lVar1 * 4 + 0xba8);
      uVar23 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
      uVar22 = *(ushort *)(lVar21 + (ulong)*(ushort *)(lVar21 + uVar23 + 2) * 4 + 2) + 1;
      if ((int)uVar27 < (int)uVar22) {
        iVar8 = iVar8 + 1;
        uVar22 = uVar27;
      }
      *(short *)(lVar21 + uVar23 + 2) = (short)uVar22;
      lVar1 = extraout_x15_01 + (long)(int)uVar22 * 2;
      if ((int)uVar13 <= (int)lVar15) {
        *(short *)(lVar1 + 0xb88) = *(short *)(lVar1 + 0xb88) + 1;
        if ((int)lVar17 <= (int)uVar13) {
          iVar19 = *(int *)(lVar9 + (long)(int)(uVar13 - (int)lVar17) * 4);
        }
        uVar6 = *(ushort *)(lVar21 + uVar23);
        *(long *)(extraout_x15_01 + 0x1700) =
             *(long *)(extraout_x15_01 + 0x1700) +
             (long)(int)(uVar22 + iVar19) * (long)(int)(uint)uVar6;
        if (lVar20 != 0) {
          *(long *)(extraout_x15_01 + 0x1708) =
               *(long *)(extraout_x15_01 + 0x1708) +
               (long)(int)((uint)*(ushort *)(lVar20 + uVar23 + 2) + iVar19) * (long)(int)(uint)uVar6
          ;
        }
      }
    } while (iVar7 != 0x23d);
    if (iVar8 != 0) {
      uVar22 = uVar27 - 1;
      lVar9 = (long)(int)uVar27;
      lVar20 = extraout_x15_01 + lVar9 * 2;
      do {
        sVar5 = *(short *)(lVar20 + 0xb86);
        if (sVar5 == 0) {
          uVar13 = uVar22;
          do {
            uVar13 = uVar13 - 1;
            sVar5 = *(short *)(extraout_x15_01 + (long)(int)uVar13 * 2 + 0xb88);
            lVar17 = (long)(int)uVar13;
          } while (sVar5 == 0);
        }
        else {
          lVar17 = (long)(int)uVar22;
        }
        lVar17 = extraout_x15_01 + lVar17 * 2;
        iVar8 = iVar8 + -2;
        *(short *)(lVar17 + 0xb88) = sVar5 + -1;
        *(short *)(lVar17 + 0xb8a) = *(short *)(lVar17 + 0xb8a) + 2;
        uVar6 = *(short *)(lVar20 + 0xb88) - 1;
        *(ushort *)(lVar20 + 0xb88) = uVar6;
      } while (0 < iVar8);
      iVar7 = 0x23d;
      if (uVar27 != 0) {
        while( true ) {
          uVar13 = uVar22;
          for (uVar22 = (uint)uVar6; uVar22 != 0; uVar22 = uVar22 - 1) {
            do {
              iVar7 = iVar7 + -1;
              uVar2 = *(uint *)(extraout_x15_01 + (long)iVar7 * 4 + 0xba8);
              uVar23 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
              lVar20 = lVar21 + uVar23;
            } while ((int)lVar15 < (int)uVar2);
            uVar6 = *(ushort *)(lVar20 + 2);
            if (uVar6 != uVar27) {
              *(ulong *)(extraout_x15_01 + 0x1700) =
                   *(long *)(extraout_x15_01 + 0x1700) +
                   (lVar9 - (ulong)uVar6) * (ulong)*(ushort *)(lVar21 + uVar23);
              *(short *)(lVar20 + 2) = (short)uVar27;
            }
          }
          if (uVar13 == 0) break;
          lVar9 = (long)(int)uVar13;
          uVar6 = *(ushort *)(extraout_x15_01 + lVar9 * 2 + 0xb88);
          uVar22 = uVar13 - 1;
          uVar27 = uVar13;
        }
      }
    }
  }
  FUN_ffffff8008290d90(psVar26,extraout_x18 & 0xffffffff);
  return;
}

