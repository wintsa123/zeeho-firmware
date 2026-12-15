// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088628c8
// address: 0xffffff80088628c8
// body: available
// range: 0xffffff80088628c8-0xffffff8008862fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80088628c8
                 (long param_1,ulong param_2,ulong param_3,code *param_4,code *param_5,code *param_6
                 )

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong unaff_x21;
  int iVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  
  if (param_2 < 0x3000) {
    param_2 = 0x3000;
  }
  uVar7 = param_2 + param_1 + 0xdaff & 0xfffffffffffff000;
  uVar10 = uVar7;
  if (uVar7 < 0x8000) {
    uVar10 = 0x8000;
  }
  uVar16 = 0;
  if (param_3 != 0) {
    uVar16 = ((param_3 - 1) + uVar10) / param_3;
  }
  DAT_ffffff8008891888 = 0;
  DAT_ffffff8008891890 = 0;
  DAT_ffffff8008891898 = 0;
  DAT_ffffff80088918a0 = 0;
  uVar16 = uVar16 * param_3;
  uVar19 = 0;
  if (uVar10 != 0) {
    uVar19 = uVar16 / uVar10;
  }
  while( true ) {
    uVar8 = (ulong)(int)uVar19;
    uVar10 = 0;
    if (uVar8 != 0) {
      uVar10 = uVar16 / uVar8;
    }
    if ((uVar16 == uVar10 * uVar8) && ((uVar10 & 0xfff) == 0)) break;
    uVar19 = (ulong)((int)uVar19 - 1);
  }
  uVar4 = 0xffffffff;
  iVar18 = 1;
LAB_ffffff80088629b4:
  uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1));
  if (uVar4 < DAT_ffffff80089bda00) {
    iVar21 = 0;
    do {
      uVar5 = 0xffffffff;
      do {
        uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
        if (DAT_ffffff80089bda00 <= uVar5 || uVar5 == uVar4) {
          *(int *)((long)&DAT_ffffff8008891888 + (ulong)uVar4 * 4) = iVar21;
          *(int *)((long)&DAT_ffffff8008891898 + (long)iVar21 * 4) =
               *(int *)((long)&DAT_ffffff8008891898 + (long)iVar21 * 4) + 1;
          goto LAB_ffffff80088629b4;
        }
      } while ((*(int *)((long)&DAT_ffffff8008891888 + (ulong)uVar5 * 4) != iVar21 ||
                param_4 == (code *)0x0) ||
              ((iVar6 = (*param_4)(uVar4,uVar5), iVar6 < 0xb &&
               (iVar6 = (*param_4)(uVar5,uVar4), iVar6 < 0xb))));
      if (iVar18 < iVar21 + 2) {
        iVar18 = iVar21 + 2;
      }
      iVar21 = iVar21 + 1;
    } while( true );
  }
  iVar21 = 0x7fffffff;
  while (iVar6 = (int)uVar19, iVar6 != 0) {
    uVar8 = (ulong)iVar6;
    uVar10 = 0;
    if (uVar8 != 0) {
      uVar10 = uVar16 / uVar8;
    }
    if ((uVar16 == uVar10 * uVar8) && ((uVar10 & 0xfff) == 0)) {
      lVar11 = 0;
      uVar4 = 0;
      iVar17 = 0;
      do {
        iVar1 = *(int *)((long)&DAT_ffffff8008891898 + lVar11 * 4);
        lVar11 = lVar11 + 1;
        iVar2 = 0;
        if (iVar6 != 0) {
          iVar2 = (iVar6 + iVar1 + -1) / iVar6;
        }
        iVar17 = iVar17 + iVar2;
        uVar4 = uVar4 + (iVar6 * iVar2 - iVar1);
      } while ((int)lVar11 < iVar18);
      uVar5 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
      if (uVar4 <= uVar5 / 3) {
        if (iVar21 < iVar17) break;
        unaff_x21 = uVar19 & 0xffffffff;
        iVar21 = iVar17;
      }
    }
    uVar19 = (ulong)(iVar6 - 1);
  }
  lVar11 = 0;
  iVar21 = 0;
  iVar17 = (int)unaff_x21;
  iVar6 = iVar17 + -1;
  do {
    lVar14 = lVar11 * 4;
    lVar11 = lVar11 + 1;
    iVar1 = 0;
    if (iVar17 != 0) {
      iVar1 = (iVar6 + *(int *)((long)&DAT_ffffff8008891898 + lVar14)) / iVar17;
    }
    iVar21 = iVar21 + iVar1 * iVar17;
  } while ((int)lVar11 < iVar18);
  plVar9 = (long *)FUN_ffffff8008861df8(iVar18,iVar21);
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)&DAT_fffffffffffffff4;
  }
  else {
    lVar14 = 0;
    lVar11 = plVar9[10];
    plVar12 = plVar9 + 10;
    do {
      *plVar12 = lVar11;
      lVar20 = lVar14 * 4;
      lVar14 = lVar14 + 1;
      iVar1 = 0;
      if (iVar17 != 0) {
        iVar1 = (iVar6 + *(int *)((long)&DAT_ffffff8008891898 + lVar20)) / iVar17;
      }
      lVar11 = lVar11 + (long)(iVar1 * iVar17) * 4;
      plVar12 = plVar12 + 3;
    } while ((int)lVar14 < iVar18);
    plVar9[4] = param_3;
    plVar9[5] = uVar16;
    *plVar9 = 0xcb00;
    lVar11 = 0;
    iVar18 = 0;
    plVar9[1] = param_1;
    plVar9[2] = (uVar7 - param_1) + -0xcb00;
    uVar10 = 0;
    if ((long)iVar17 != 0) {
      uVar10 = uVar16 / (ulong)(long)iVar17;
    }
    plVar9[3] = uVar10;
    plVar12 = plVar9 + 8;
    while (*(int *)((long)&DAT_ffffff8008891898 + lVar11 * 4) != 0) {
      uVar4 = 0xffffffff;
      plVar12[1] = plVar9[3] * (long)iVar18;
      while( true ) {
        uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1));
        if (DAT_ffffff80089bda00 <= uVar4) break;
        if ((int)lVar11 == *(int *)((long)&DAT_ffffff8008891888 + (ulong)uVar4 * 4)) {
          lVar14 = *plVar12;
          *(int *)plVar12 = (int)lVar14 + 1;
          *(uint *)(plVar12[2] + (long)(int)lVar14 * 4) = uVar4;
        }
      }
      lVar11 = lVar11 + 1;
      iVar1 = 0;
      if (iVar17 != 0) {
        iVar1 = (iVar6 + (int)*plVar12) / iVar17;
      }
      iVar18 = iVar18 + iVar1 * iVar17;
      *(int *)plVar12 = iVar1 * iVar17;
      plVar12 = plVar12 + 3;
    }
    if (iVar21 != iVar18) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862ce8);
      (*pcVar3)();
    }
    if (plVar9 < (long *)0xfffffffffffff001) {
      lVar20 = plVar9[2];
      uVar7 = (long)(int)plVar9[7] * 8 + 0xfffU & 0xfffffffffffff000;
      lVar11 = *plVar9;
      lVar14 = plVar9[1];
      uVar10 = FUN_ffffff8008864f38(uVar7,0,0,0,0xffffffff);
      if (uVar10 == 0) {
        FUN_ffffff8008861e94(plVar9);
        plVar9 = (long *)0xfffffff4;
      }
      else {
        iVar21 = 0;
        iVar18 = 0;
        uVar16 = 0xffffffffffffffff;
LAB_ffffff8008862d44:
        if (iVar18 < (int)plVar9[7]) {
          lVar15 = (long)iVar18;
          iVar6 = 4;
          for (lVar13 = 0; (int)lVar13 < (int)plVar9[lVar15 * 3 + 8]; lVar13 = lVar13 + 1) {
            if (iVar6 != 4) goto LAB_ffffff8008862d90;
            iVar6 = *(int *)(plVar9[lVar15 * 3 + 10] + lVar13 * 4);
          }
          if (iVar6 == 4) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862d90);
            (*pcVar3)();
          }
LAB_ffffff8008862d90:
          uVar19 = (*param_5)(iVar6,(long)(int)plVar9[lVar15 * 3 + 8] * plVar9[3],param_3);
          if (uVar19 != 0) goto LAB_ffffff8008862dc0;
          for (iVar18 = 0; iVar18 < (int)plVar9[7]; iVar18 = iVar18 + 1) {
            lVar11 = *(long *)(uVar10 + (long)iVar18 * 8);
            if (lVar11 != 0) {
              (*param_6)(lVar11,(long)(int)plVar9[(long)iVar18 * 3 + 8] * plVar9[3]);
            }
          }
          FUN_ffffff8008861e94(plVar9);
          plVar9 = (long *)0xfffffff4;
        }
        else {
          uVar19 = (*(long *)(uVar10 + (long)iVar21 * 8) - uVar16) +
                   (long)(int)plVar9[(long)iVar21 * 3 + 8] * plVar9[3];
          if (0x2f09ff4000 < uVar19) {
            FUN_ffffff80080fcfec(&DAT_ffffff8008794de0,uVar19,0x3eb7ff0000);
          }
          uVar19 = lVar11 + lVar14 + lVar20;
          for (iVar18 = 0; lVar11 = plVar9[7], iVar18 < (int)lVar11; iVar18 = iVar18 + 1) {
            lVar14 = (long)iVar18;
            lVar11 = *(long *)(uVar10 + lVar14 * 8);
            for (iVar21 = 0; iVar21 < (int)plVar9[lVar14 * 3 + 8]; iVar21 = iVar21 + 1) {
              if (*(int *)(plVar9[lVar14 * 3 + 10] + (long)iVar21 * 4) == 4) {
                (*param_6)(lVar11,plVar9[3]);
              }
              else {
                FUN_ffffff8008270300(lVar11,&DAT_ffffff8008978000,*plVar9);
                (*param_6)(lVar11 + uVar19,plVar9[3] - uVar19);
              }
              lVar11 = lVar11 + plVar9[3];
            }
          }
          plVar12 = plVar9 + 9;
          for (lVar14 = 0; (int)lVar14 < (int)lVar11; lVar14 = lVar14 + 1) {
            *plVar12 = *(long *)(uVar10 + lVar14 * 8) - uVar16;
            plVar12 = plVar12 + 3;
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008794e20,uVar19 >> 0xc,uVar16,*plVar9,plVar9[1],plVar9[2],
                     plVar9[3]);
          uVar16 = FUN_ffffff8008861ed4(plVar9,uVar16);
          FUN_ffffff8008861e94(plVar9);
          plVar9 = (long *)(uVar16 & 0xffffffff);
        }
        if ((uVar10 >> 0x26 & 1) == 0) {
          lVar11 = uVar10 - DAT_ffffff80087f04c0;
        }
        else {
          lVar11 = (uVar10 & 0x3fffffffff) + DAT_ffffff80087f04b0;
        }
        FUN_ffffff8008865080(lVar11,uVar7);
      }
    }
  }
  return plVar9;
LAB_ffffff8008862dc0:
  *(ulong *)(uVar10 + lVar15 * 8) = uVar19;
  if (uVar19 < uVar16) {
    uVar16 = uVar19;
  }
  if (*(ulong *)(uVar10 + (long)iVar21 * 8) < uVar19) {
    iVar21 = iVar18;
  }
  iVar18 = iVar18 + 1;
  goto LAB_ffffff8008862d44;
}

