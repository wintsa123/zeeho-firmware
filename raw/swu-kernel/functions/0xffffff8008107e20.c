// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008107e20
// address: 0xffffff8008107e20
// body: available
// range: 0xffffff8008107e20-0xffffff8008107ea3 inclusive
// range: 0xffffff8008107ea8-0xffffff8008108163 inclusive
// range: 0xffffff8008108168-0xffffff80081083f3 inclusive
// range: 0xffffff8008108488-0xffffff8008108493 inclusive
// range: 0xffffff8008108498-0xffffff800810850b inclusive
// range: 0xffffff8008108510-0xffffff80081085fb inclusive
// range: 0xffffff8008108600-0xffffff8008108653 inclusive
// range: 0xffffff8008108658-0xffffff80081086bf inclusive
// range: 0xffffff80081086c4-0xffffff80081086db inclusive
// range: 0xffffff80081086e0-0xffffff80081086ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008107e20(uint param_1,uint param_2,uint param_3,long param_4)

{
  int *piVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  long *plVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  long local_10;
  
  uVar22 = (ulong)param_2;
  FUN_ffffff8008014090();
  plVar26 = *(long **)(param_4 + 0x10);
  lVar28 = *plVar26;
  if (lVar28 == 0) {
    return (ulong *)0x0;
  }
  iVar7 = 1 << (ulong)(param_2 & 0x1f);
  local_10 = 0;
  do {
    if (*(char *)(param_4 + 0x20) == '\0') {
LAB_ffffff8008107efc:
      lVar17 = *(long *)(lVar28 + 0x600);
      if (lVar17 < 0) {
        lVar17 = 0;
      }
      lVar14 = *(long *)(lVar28 + (long)(int)(param_3 & 3) * 8);
      lVar8 = 0;
      iVar27 = *(int *)(*(long *)(param_4 + 0x10) + 8);
      if (((param_3 >> 7 & 1) == 0) && (lVar8 = *(long *)(lVar28 + 0x670), lVar8 < 0)) {
        lVar8 = 0;
      }
      if (param_2 != 0) {
        cVar6 = FUN_ffffff8008107c90(lVar28,uVar22,lVar14,iVar27,param_3);
        if ((cVar6 == '\0') && ((param_3 >> 2 & 1) == 0)) goto LAB_ffffff8008107ecc;
        uVar3 = *(undefined4 *)(param_4 + 0x18);
        if (((param_1 & 0x800) != 0 && 1 < param_2) && (DAT_ffffff8008a8b5ea == '\0')) {
          DAT_ffffff8008a8b5ea = 1;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081086dc);
          (*pcVar5)();
        }
        uVar10 = FUN_ffffff8008683c10();
LAB_ffffff80081081e4:
        if (((param_3 & 0x10) != 0) && (param_2 < 0xb)) {
          uVar24 = uVar22;
LAB_ffffff800810825c:
          lVar17 = uVar24 * 0x68;
          plVar20 = *(long **)(lVar28 + lVar17 + 0xb0);
          puVar11 = (ulong *)(plVar20 + -4);
          uVar13 = (uint)uVar24;
          if (((long *)(lVar28 + lVar17 + 0xb0) == plVar20) || (puVar11 == (ulong *)0x0)) break;
          lVar8 = *plVar20;
          plVar2 = (long *)plVar20[1];
          *(long **)(lVar8 + 8) = plVar2;
          *plVar2 = lVar8;
          *plVar20 = (long)&DAT_dead000000000100;
          plVar20[1] = (long)&DAT_dead000000000200;
          *(undefined4 *)(plVar20 + -1) = 0xffffffff;
          plVar20[2] = 0;
          uVar18 = (ulong)(1 << (ulong)(uVar13 & 0x1f));
          *(long *)(lVar28 + lVar17 + 0xe0) = *(long *)(lVar28 + lVar17 + 0xe0) + -1;
          if ((int)param_2 < (int)uVar13) {
            lVar17 = lVar28 + lVar17 + 0x80;
            do {
              uVar18 = uVar18 >> 1;
              uVar13 = (int)uVar24 - 1;
              uVar24 = (ulong)uVar13;
              uVar21 = *(ulong *)(lVar17 + -0x38);
              *(ulong **)(uVar21 + 8) = puVar11 + uVar18 * 8 + 4;
              puVar11[uVar18 * 8 + 4] = uVar21;
              puVar11[uVar18 * 8 + 5] = (ulong)(lVar17 + -0x38);
              *(ulong **)(lVar17 + -0x38) = puVar11 + uVar18 * 8 + 4;
              *(long *)(lVar17 + -8) = *(long *)(lVar17 + -8) + 1;
              *(undefined4 *)(puVar11 + uVar18 * 8 + 3) = 0xffffff80;
              puVar11[uVar18 * 8 + 6] = uVar24;
              lVar17 = lVar17 + -0x68;
            } while (param_2 != uVar13);
          }
          plVar20[-2] = 3;
          goto LAB_ffffff800810833c;
        }
LAB_ffffff80081081e8:
        puVar11 = (ulong *)FUN_ffffff8008106df8(lVar28,uVar22,uVar3);
        if (puVar11 == (ulong *)0x0) {
          FUN_ffffff8008683fb8(lVar28 + 0x500);
          daif = uVar10;
          goto LAB_ffffff8008108210;
        }
LAB_ffffff800810833c:
        if (0 < iVar7) {
          if (((int)puVar11[3] == -1) &&
             ((puVar11[1] == 0 && (*puVar11 & 0x7fffff) == 0) && *(int *)((long)puVar11 + 0x1c) == 0
             )) {
            puVar9 = puVar11;
            do {
              puVar12 = puVar9 + 8;
              if (puVar11 + ((ulong)(iVar7 - 1) + 1) * 8 == puVar12) goto LAB_ffffff80081083b8;
            } while (((int)puVar9[0xb] == -1) &&
                    (puVar16 = puVar9 + 9, piVar1 = (int *)((long)puVar9 + 0x5c), puVar9 = puVar12,
                    (*puVar16 == 0 && (*puVar12 & 0x7fffff) == 0) && *piVar1 == 0));
            FUN_ffffff8008105318();
          }
          else {
            FUN_ffffff8008105318(puVar11);
          }
          goto LAB_ffffff80081081e4;
        }
LAB_ffffff80081083b8:
        FUN_ffffff8008683fb8(lVar28 + 0x500);
        uVar24 = puVar11[2];
        FUN_ffffff800811fb78(lVar28,0,(long)-iVar7);
        if ((int)uVar24 == 4) {
          FUN_ffffff800811fb78(lVar28,0xe,(long)-iVar7);
        }
LAB_ffffff8008107fdc:
        lVar8 = tpidr_el1;
        lVar17 = (*puVar11 >> 0x3e) + 4;
        *(long *)(&DAT_ffffff8008980ff0 + lVar8 + lVar17 * 8) =
             *(long *)(&DAT_ffffff8008980ff0 + lVar8 + lVar17 * 8) + (long)iVar7;
        daif = uVar10;
        if (puVar11 != (ulong *)0x0) {
          if (iVar7 < 1) {
            puVar11[6] = 0;
            *(undefined4 *)((long)puVar11 + 0x1c) = 1;
          }
          else {
            puVar11[6] = 0;
            *(undefined4 *)((long)puVar11 + 0x1c) = 1;
            if ((param_1 >> 0xf & 1) != 0) {
              puVar4 = (undefined8 *)sp_el0;
              iVar27 = 0;
              puVar9 = puVar11;
              do {
                *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                *(int *)(puVar4 + 0xfd) = *(int *)(puVar4 + 0xfd) + 1;
                FUN_ffffff800826f570(((ulong)puVar9 & 0x40ffffffff) << 6 | 0xffffffc000000000);
                iVar25 = *(int *)(puVar4 + 0xfd);
                *(int *)(puVar4 + 0xfd) = iVar25 + -1;
                if (iVar25 + -1 < 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081086c0);
                  (*pcVar5)();
                }
                iVar25 = *(int *)(puVar4 + 2);
                *(int *)(puVar4 + 2) = iVar25 + -1;
                if ((iVar25 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                iVar27 = iVar27 + 1;
                puVar9 = puVar9 + 8;
              } while (iVar27 < iVar7);
            }
          }
          if ((param_2 != 0) && ((param_1 >> 0xe & 1) != 0)) {
            *(undefined4 *)(puVar11 + 0xd) = 1;
            *(uint *)((long)puVar11 + 0x6c) = param_2;
            *puVar11 = *puVar11 | 0x10000;
            if (1 < iVar7) {
              puVar9 = puVar11 + 8;
              do {
                *(undefined4 *)((long)puVar9 + 0x1c) = 0;
                puVar12 = puVar9 + 8;
                puVar9[1] = 0xdead000000000400;
                puVar9[4] = (long)puVar11 + 1;
                puVar9 = puVar12;
              } while (puVar11 + ((ulong)(iVar7 - 2) + 2) * 8 != puVar12);
            }
            *(undefined4 *)(puVar11 + 9) = 0xffffffff;
          }
          if ((param_3 >> 2 & 1) == 0) {
            puVar11[2] = 0;
          }
          else {
            puVar11[2] = 0xffffffffffffffff;
          }
          if (((param_2 != 0) && ((param_3 >> 4 & 1) != 0)) &&
             (uVar22 = *(ulong *)(lVar28 + 0x50) / 100 + 0x400, *(ulong *)(lVar28 + 0x18) < uVar22))
          {
            uVar10 = FUN_ffffff8008683c10(lVar28 + 0x500);
            uVar24 = *(ulong *)(lVar28 + 0x18);
            if ((uVar24 < uVar22) &&
               (iVar7 = FUN_ffffff8008106098
                                  (puVar11,(long)(puVar11 +
                                                 (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >>
                                           6,2,7), 2 < iVar7 - 3U)) {
              *(ulong *)(lVar28 + 0x18) = uVar24 + 0x400;
              FUN_ffffff80081068b8(puVar11,3);
              FUN_ffffff8008106bf8(lVar28,puVar11,3);
            }
            FUN_ffffff8008684008(lVar28 + 0x500,uVar10);
          }
          return puVar11;
        }
        goto LAB_ffffff8008107ecc;
      }
      if ((((ulong)(lVar17 - lVar8) <= (ulong)(lVar14 + *(long *)(lVar28 + (long)iVar27 * 8 + 0x20))
           ) && (cVar6 = FUN_ffffff8008107c90(lVar28,0,lVar14,iVar27,param_3), cVar6 == '\0')) &&
         ((param_3 >> 2 & 1) == 0)) goto LAB_ffffff8008107ecc;
      iVar27 = *(int *)(param_4 + 0x18);
      uVar10 = daif;
      uVar24 = daif;
      daif = uVar24 | 0x80;
      lVar19 = (long)iVar27;
      lVar29 = *(long *)(lVar28 + 0x40);
      lVar8 = tpidr_el1;
      lVar14 = (lVar19 + 1) * 0x10;
      lVar17 = lVar29 + lVar8;
      puVar11 = (ulong *)(lVar17 + lVar14);
      if (puVar11 != *(ulong **)(lVar17 + lVar14)) {
LAB_ffffff8008107fa0:
        if ((param_1 & 0x100) == 0) {
          plVar20 = *(long **)(lVar17 + lVar19 * 0x10 + 0x10);
        }
        else {
          plVar20 = *(long **)(lVar17 + lVar19 * 0x10 + 0x18);
        }
        puVar11 = (ulong *)(plVar20 + -4);
        lVar17 = *plVar20;
        plVar2 = (long *)plVar20[1];
        *(long **)(lVar17 + 8) = plVar2;
        *plVar2 = lVar17;
        *plVar20 = (long)&DAT_dead000000000100;
        plVar20[1] = (long)&DAT_dead000000000200;
        *(int *)(lVar29 + lVar8) = *(int *)(lVar29 + lVar8) + -1;
        goto LAB_ffffff8008107fdc;
      }
      uVar13 = *(uint *)(lVar17 + 8);
      FUN_ffffff8008683b40(lVar28 + 0x500);
      if (uVar13 == 0) {
        lVar15 = 0;
        iVar25 = 0;
      }
      else {
        uVar23 = 0;
        iVar25 = 0;
        puVar9 = puVar11;
        do {
          puVar12 = (ulong *)FUN_ffffff8008106df8(lVar28,0,iVar27);
          if (puVar12 == (ulong *)0x0) break;
          if (((int)puVar12[3] == -1) &&
             ((puVar12[1] == 0 && (*puVar12 & 0x7fffff) == 0) && *(int *)((long)puVar12 + 0x1c) == 0
             )) {
            if ((param_1 & 0x100) == 0) {
              uVar24 = *puVar9;
              *(ulong **)(uVar24 + 8) = puVar12 + 4;
              puVar12[4] = uVar24;
              puVar12[5] = (ulong)puVar9;
              *puVar9 = (ulong)(puVar12 + 4);
            }
            else {
              puVar16 = (ulong *)puVar9[1];
              puVar9[1] = (ulong)(puVar12 + 4);
              puVar12[4] = (ulong)puVar9;
              puVar12[5] = (ulong)puVar16;
              *puVar16 = (ulong)(puVar12 + 4);
            }
            puVar9 = puVar12 + 4;
            iVar25 = iVar25 + 1;
            if ((int)puVar12[2] == 4) {
              FUN_ffffff800811fb78(lVar28,0xe,0xffffffffffffffff);
            }
          }
          else {
            FUN_ffffff8008105318();
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < uVar13);
        lVar15 = (long)(int)-uVar23;
      }
      FUN_ffffff800811fb78(lVar28,0,lVar15);
      FUN_ffffff8008683fb8(lVar28 + 0x500);
      *(int *)(lVar29 + lVar8) = *(int *)(lVar29 + lVar8) + iVar25;
      if (puVar11 != *(ulong **)(lVar17 + lVar14)) goto LAB_ffffff8008107fa0;
      daif = uVar10;
LAB_ffffff8008108210:
      lVar28 = *(long *)(param_4 + 8);
      uVar13 = *(uint *)(param_4 + 0x1c);
    }
    else {
      if (*(long *)(lVar28 + 0x38) != local_10) {
        cVar6 = FUN_ffffff800810d668();
        if (cVar6 != '\0') goto LAB_ffffff8008107efc;
        local_10 = *(long *)(lVar28 + 0x38);
      }
LAB_ffffff8008107ecc:
      lVar28 = *(long *)(param_4 + 8);
      uVar13 = *(uint *)(param_4 + 0x1c);
    }
    if ((lVar28 == 0) && (*(uint *)(plVar26 + 3) <= uVar13)) {
      lVar28 = plVar26[2];
      plVar26 = plVar26 + 2;
    }
    else {
      plVar26 = (long *)FUN_ffffff800811f668();
      lVar28 = *plVar26;
    }
    if (lVar28 == 0) {
      return (ulong *)0x0;
    }
  } while( true );
  uVar24 = (ulong)(uVar13 + 1);
  if (uVar13 + 1 == 0xb) goto LAB_ffffff80081081e8;
  goto LAB_ffffff800810825c;
}

