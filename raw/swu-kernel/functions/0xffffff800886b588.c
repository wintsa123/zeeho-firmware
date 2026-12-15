// 功能：功能未能确认；可见将 5 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800886b588
// address: 0xffffff800886b588
// body: available
// range: 0xffffff800886b588-0xffffff800886bc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800886b588(long param_1)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  undefined8 uVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  byte abStack_120 [24];
  byte local_108 [264];
  
  uVar4 = *(uint *)(param_1 + 0x458);
  lVar28 = *(long *)(param_1 + 0x450);
  iVar9 = FUN_ffffff800886b484(param_1,0x18);
  iVar10 = FUN_ffffff800886b484(param_1,0x18);
  uVar11 = FUN_ffffff800886b484(param_1,0x20);
  *(undefined4 *)(param_1 + 0x440) = uVar11;
  uVar22 = 0xffffffff;
  if ((iVar9 != 0x177245 || iVar10 != 0x385090) &&
     (uVar22 = 0xfffffffe, iVar9 == 0x314159 && iVar10 == 0x265359)) {
    iVar9 = FUN_ffffff800886b484(param_1,1);
    uVar22 = 0xfffffff9;
    if (iVar9 == 0) {
      uVar12 = FUN_ffffff800886b484(param_1,0x18);
      if (uVar12 < uVar4) {
        lVar20 = param_1 + 0xa498;
        iVar9 = 0;
        iVar10 = 0;
        iVar13 = FUN_ffffff800886b484(param_1,0x10);
        do {
          if ((iVar13 >> (0xfU - iVar10 & 0x1f) & 1U) != 0) {
            iVar14 = FUN_ffffff800886b484(param_1,0x10);
            iVar16 = 0;
            do {
              uVar15 = 0xf - iVar16;
              cVar8 = (char)iVar16;
              iVar16 = iVar16 + 1;
              if ((iVar14 >> (uVar15 & 0x1f) & 1U) != 0) {
                *(char *)(lVar20 + iVar9) = (char)iVar10 * '\x10' + cVar8;
                iVar9 = iVar9 + 1;
              }
            } while (iVar16 != 0x10);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x10);
        uVar15 = FUN_ffffff800886b484(param_1,3);
        if ((uVar15 - 2 < 5) && (iVar10 = FUN_ffffff800886b484(param_1,0xf), iVar10 != 0)) {
          uVar17 = 0;
          lVar3 = param_1 + 0xa598;
          do {
            *(char *)(lVar3 + uVar17) = (char)uVar17;
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar15);
          for (lVar23 = 0; (int)lVar23 < iVar10; lVar23 = lVar23 + 1) {
            uVar21 = 0;
            while (iVar16 = FUN_ffffff800886b484(param_1,1), iVar16 != 0) {
              if (uVar21 == uVar15) goto LAB_ffffff800886b7c8;
              uVar21 = uVar21 + 1;
            }
            uVar6 = *(undefined1 *)(lVar3 + (int)uVar21);
            for (; uVar21 != 0; uVar21 = uVar21 - 1) {
              *(undefined1 *)(lVar3 + (int)uVar21) = *(undefined1 *)(lVar3 + (int)uVar21 + -1);
            }
            *(undefined1 *)(param_1 + 0x45c + lVar23) = uVar6;
            *(undefined1 *)(param_1 + 0xa598) = uVar6;
          }
          lVar25 = 0;
          lVar23 = 0;
          iVar16 = iVar9 + 2;
          lVar18 = 0;
          for (lVar19 = param_1 + 0x845c; lVar19 != param_1 + (ulong)uVar15 * 0x4b4 + 0x845c;
              lVar19 = lVar19 + 0x4b4) {
            iVar13 = FUN_ffffff800886b484(param_1,5);
            uVar21 = iVar13 - 1;
            for (lVar23 = 0; (int)lVar23 < iVar16; lVar23 = lVar23 + 1) {
              while( true ) {
                if (0x13 < uVar21) goto LAB_ffffff800886b7c8;
                iVar13 = FUN_ffffff800886b484(param_1,2);
                if (iVar13 < 2) break;
                uVar21 = uVar21 + ((iVar13 + 1U & 2) - 1);
              }
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
              local_108[lVar23] = (char)uVar21 + 1;
            }
            uVar21 = (uint)local_108[0];
            lVar23 = 0;
            lVar18 = (long)(int)(uint)local_108[0];
            do {
              uVar24 = (uint)local_108[lVar23 + 1];
              if ((uint)lVar18 < (uint)local_108[lVar23 + 1]) {
                lVar18 = (long)(int)uVar24;
              }
              else if (uVar24 < uVar21) {
                uVar21 = uVar24;
              }
              lVar23 = lVar23 + 1;
            } while ((int)lVar23 + 1 < iVar16);
            lVar23 = lVar19 + 0x50;
            lVar25 = lVar19 + -4;
            iVar13 = 0;
            *(uint *)(lVar19 + 0x4ac) = uVar21;
            iVar14 = (int)lVar18;
            *(int *)(lVar19 + 0x4b0) = iVar14;
            for (uVar24 = uVar21; (int)uVar24 <= iVar14; uVar24 = uVar24 + 1) {
              *(undefined4 *)(lVar25 + (long)(int)uVar24 * 4) = 0;
              abStack_120[(int)uVar24] = 0;
              lVar26 = 0;
              do {
                if (uVar24 == local_108[lVar26]) {
                  lVar1 = (long)iVar13;
                  iVar13 = iVar13 + 1;
                  *(int *)(lVar19 + lVar1 * 4 + 0xa4) = (int)lVar26;
                }
                lVar26 = lVar26 + 1;
              } while ((int)lVar26 < iVar16);
            }
            lVar26 = 0;
            do {
              pbVar2 = local_108 + lVar26;
              lVar26 = lVar26 + 1;
              abStack_120[*pbVar2] = abStack_120[*pbVar2] + 1;
            } while ((int)lVar26 < iVar16);
            iVar27 = 0;
            iVar13 = 0;
            uVar24 = uVar21;
            while( true ) {
              lVar26 = (long)(int)uVar24 * 4;
              if (iVar14 <= (int)uVar24) break;
              iVar29 = iVar27 + (uint)abStack_120[(int)uVar24];
              iVar13 = iVar13 + (uint)abStack_120[(int)uVar24];
              uVar7 = iVar14 - uVar24;
              uVar24 = uVar24 + 1;
              iVar27 = iVar29 * 2;
              *(int *)(lVar25 + lVar26) = (iVar29 << (ulong)(uVar7 & 0x1f)) + -1;
              *(int *)(lVar23 + lVar26 + 4) = iVar27 - iVar13;
            }
            lVar26 = (lVar18 + 1) * 4;
            bVar5 = abStack_120[lVar18];
            *(undefined4 *)(lVar25 + lVar26) = 0x7fffffff;
            *(uint *)(lVar25 + lVar26 + -4) = (uint)bVar5 + iVar27 + -1;
            *(undefined4 *)(lVar23 + (long)(int)uVar21 * 4) = 0;
            lVar18 = lVar19;
          }
          lVar26 = param_1 + 0xa098;
          lVar19 = 0;
          do {
            *(undefined4 *)(lVar26 + lVar19 * 4) = 0;
            *(char *)(lVar3 + lVar19) = (char)lVar19;
            lVar19 = lVar19 + 1;
          } while (lVar19 != 0x100);
          iVar14 = 0;
          iVar16 = 0;
          uVar15 = 0;
          iVar27 = 0;
          do {
            iVar29 = iVar27 + -1;
            if (iVar27 == 0) {
              if (iVar10 <= iVar16) break;
              iVar29 = 0x31;
              lVar23 = (long)iVar16;
              iVar16 = iVar16 + 1;
              lVar18 = param_1 + 0x845c + (ulong)*(byte *)(param_1 + 0x45c + lVar23) * 0x4b4;
              lVar23 = lVar18 + 0x50;
              lVar25 = lVar18 + -4;
            }
            while( true ) {
              uVar21 = *(uint *)(param_1 + 0x38);
              if (*(uint *)(lVar18 + 0x4b0) <= uVar21) break;
              lVar19 = *(long *)(param_1 + 0x28);
              if (lVar19 == *(long *)(param_1 + 0x20)) {
                uVar21 = FUN_ffffff800886b484(param_1);
                goto LAB_ffffff800886baac;
              }
              *(long *)(param_1 + 0x28) = lVar19 + 1;
              bVar5 = *(byte *)(*(long *)(param_1 + 0x30) + lVar19);
              *(uint *)(param_1 + 0x38) = uVar21 + 8;
              *(uint *)(param_1 + 0x3c) = (uint)bVar5 | *(int *)(param_1 + 0x3c) << 8;
            }
            uVar21 = uVar21 - *(uint *)(lVar18 + 0x4b0);
            *(uint *)(param_1 + 0x38) = uVar21;
            uVar21 = (1 << (ulong)(*(uint *)(lVar18 + 0x4b0) & 0x1f)) - 1U &
                     *(uint *)(param_1 + 0x3c) >> (ulong)(uVar21 & 0x1f);
LAB_ffffff800886baac:
            uVar24 = *(uint *)(lVar18 + 0x4ac);
            while (uVar17 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2,
                  *(int *)(lVar25 + uVar17) < (int)uVar21) {
              uVar24 = uVar24 + 1;
            }
            *(uint *)(param_1 + 0x38) =
                 *(int *)(param_1 + 0x38) + (*(int *)(lVar18 + 0x4b0) - uVar24);
            if ((*(int *)(lVar18 + 0x4b0) < (int)uVar24) ||
               (uVar21 = ((int)uVar21 >> (*(int *)(lVar18 + 0x4b0) - uVar24 & 0x1f)) -
                         *(int *)(lVar23 + uVar17), 0x101 < uVar21)) break;
            uVar21 = *(uint *)(lVar18 + (long)(int)uVar21 * 4 + 0xa4);
            if (1 < uVar21) {
              if (iVar14 == 0) {
                if ((int)uVar21 <= iVar9) {
                  if ((int)uVar15 < (int)uVar4) goto LAB_ffffff800886bb8c;
                  break;
                }
              }
              else {
                uVar24 = uVar15 + iVar13;
                if ((int)uVar4 <= (int)uVar24) break;
                bVar5 = *(byte *)(lVar20 + (ulong)*(byte *)(param_1 + 0xa598));
                lVar19 = (ulong)bVar5 * 4;
                *(int *)(lVar26 + lVar19) = *(int *)(lVar26 + lVar19) + iVar13;
                for (; uVar15 != uVar24; uVar15 = uVar15 + 1) {
                  *(uint *)(lVar28 + (long)(int)uVar15 * 4) = (uint)bVar5;
                }
                if ((int)uVar21 <= iVar9) {
                  iVar13 = -1;
LAB_ffffff800886bb8c:
                  iVar14 = uVar21 - 1;
                  bVar5 = *(byte *)(lVar3 + iVar14);
                  do {
                    lVar19 = (long)iVar14;
                    iVar14 = iVar14 + -1;
                    *(undefined1 *)(lVar3 + lVar19) = *(undefined1 *)(lVar3 + lVar19 + -1);
                  } while (iVar14 != 0);
                  *(byte *)(param_1 + 0xa598) = bVar5;
                  iVar14 = 0;
                  bVar5 = *(byte *)(lVar20 + (ulong)bVar5);
                  lVar19 = (ulong)bVar5 * 4;
                  *(int *)(lVar26 + lVar19) = *(int *)(lVar26 + lVar19) + 1;
                  *(uint *)(lVar28 + (long)(int)uVar15 * 4) = (uint)bVar5;
                  uVar15 = uVar15 + 1;
                  goto LAB_ffffff800886bb28;
                }
              }
              lVar20 = 0;
              iVar9 = 0;
              do {
                iVar10 = *(int *)(lVar26 + lVar20);
                *(int *)(lVar26 + lVar20) = iVar9;
                lVar20 = lVar20 + 4;
                iVar9 = iVar9 + iVar10;
              } while (lVar20 != 0x400);
              for (lVar20 = 0; (int)lVar20 < (int)uVar15; lVar20 = lVar20 + 1) {
                lVar3 = ((ulong)*(uint *)(lVar28 + lVar20 * 4) & 0xff) * 4;
                lVar23 = (long)*(int *)(lVar26 + lVar3) * 4;
                *(uint *)(lVar28 + lVar23) = *(uint *)(lVar28 + lVar23) | (int)lVar20 << 8;
                *(int *)(lVar26 + lVar3) = *(int *)(lVar26 + lVar3) + 1;
              }
              if (uVar15 == 0) {
LAB_ffffff800886bc5c:
                *(uint *)(param_1 + 0xc) = uVar15;
                return 0;
              }
              if (uVar12 < uVar15) {
                uVar4 = *(uint *)(lVar28 + (ulong)uVar12 * 4);
                *(uint *)(param_1 + 0x10) = uVar4 & 0xff;
                *(int *)(param_1 + 4) = (int)uVar4 >> 8;
                *(undefined4 *)(param_1 + 8) = 5;
                goto LAB_ffffff800886bc5c;
              }
              break;
            }
            if (iVar14 == 0) {
              iVar14 = 1;
              iVar13 = 0;
            }
            iVar27 = iVar14 << (ulong)(uVar21 & 0x1f);
            iVar14 = iVar14 << 1;
            iVar13 = iVar13 + iVar27;
LAB_ffffff800886bb28:
            iVar27 = iVar29;
          } while( true );
        }
      }
LAB_ffffff800886b7c8:
      uVar22 = 0xfffffffb;
    }
  }
  return uVar22;
}

