// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085cd590
// address: 0xffffff80085cd590
// body: available
// range: 0xffffff80085cd590-0xffffff80085cd8e3 inclusive
// range: 0xffffff80085cd8e8-0xffffff80085cd973 inclusive
// range: 0xffffff80085cd978-0xffffff80085cd9e3 inclusive
// range: 0xffffff80085cd9e8-0xffffff80085cda8b inclusive
// range: 0xffffff80085cda90-0xffffff80085cdb0b inclusive
// range: 0xffffff80085cdb10-0xffffff80085cdb2b inclusive
// range: 0xffffff80085cdb30-0xffffff80085cdb63 inclusive
// range: 0xffffff80085cdb68-0xffffff80085cdb93 inclusive
// range: 0xffffff80085cdb98-0xffffff80085cde5b inclusive
// range: 0xffffff80085cde60-0xffffff80085cdf13 inclusive
// range: 0xffffff80085cdf18-0xffffff80085ce1df inclusive
// range: 0xffffff80085ce1e4-0xffffff80085ce1e7 inclusive
// range: 0xffffff80085ce1ec-0xffffff80085ce1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085cd590(undefined8 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  uint3 uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  int *piVar22;
  int *piVar21;
  ushort uVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  long *plVar27;
  long lVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar25 = param_1[0x18];
  uVar16 = param_1[0xb] & 0xfffffffffffffffe;
  uVar23 = *(ushort *)((long)param_1 + 0xb4);
  lVar28 = *(long *)(*(long *)(uVar16 + 0x18) + 0x498);
  if ((*(ushort *)(param_1 + 7) >> 4 & 1) != 0) goto LAB_ffffff80085cda98;
  if (*(long *)(uVar16 + 0x158) != 0) {
    lVar24 = tpidr_el1;
    lVar17 = *(long *)(*(long *)(uVar16 + 0x158) + 0x1f0) + 0x88;
    *(long *)(lVar17 + lVar24) = *(long *)(lVar17 + lVar24) + 1;
  }
  lVar24 = tpidr_el1;
  lVar17 = *(long *)(lVar28 + 0x1d0) + 0x88;
  *(long *)(lVar17 + lVar24) = *(long *)(lVar17 + lVar24) + 1;
  if (*(short *)(lVar25 + (ulong)uVar23 + 4) != 0) {
    lVar17 = param_1[0x18];
    uVar23 = *(ushort *)((long)param_1 + 0xb2);
    lVar25 = lVar17 + (ulong)uVar23;
    uVar15 = *(uint *)(param_1 + 0xf) - *(int *)((long)param_1 + 0x7c);
    uVar10 = ((int)lVar25 - (int)param_1[0x19]) + 8;
    if (uVar15 < uVar10) {
      if ((*(uint *)(param_1 + 0xf) < uVar10) ||
         (lVar25 = FUN_ffffff80084cd3d0(param_1,uVar10 - uVar15), lVar25 == 0))
      goto LAB_ffffff80085cda90;
      uVar23 = *(ushort *)((long)param_1 + 0xb2);
      lVar17 = param_1[0x18];
      lVar25 = lVar17 + (ulong)uVar23;
    }
    if ((*(ushort *)(lVar25 + 2) & 63999) == 0) {
      *(ushort *)((long)param_1 + 0xb2) = uVar23 + 8;
      lVar17 = *(long *)((param_1[0xb] & 0xfffffffffffffffe) + 0x158);
      if (lVar17 != 0) {
        lVar24 = tpidr_el1;
        lVar17 = *(long *)(lVar17 + 0x1f0) + 0x90;
        *(long *)(lVar17 + lVar24) = *(long *)(lVar17 + lVar24) + 1;
      }
      lVar17 = tpidr_el1;
      lVar28 = *(long *)(lVar28 + 0x1d0) + 0x90;
      *(long *)(lVar28 + lVar17) = *(long *)(lVar28 + lVar17) + 1;
      *(short *)((long)param_1 + 0x36) =
           (short)lVar25 - ((short)param_1[0x18] + *(short *)((long)param_1 + 0xb4));
      *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) | 0x10;
      return 1;
    }
    lVar17 = lVar17 + (ulong)*(ushort *)((long)param_1 + 0xb4);
    if ((0x4ff < (uint)(*(int *)(param_1 + 0xf) - ((int)lVar17 - (int)param_1[0x19]))) ||
       ((*(ushort *)(lVar25 + 2) >> 8 & 1) == 0)) {
      if (param_1[4] == 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = *(undefined4 *)(param_1[4] + 0x128);
      }
      local_30 = *(undefined8 *)(lVar17 + 8);
      uStack_28 = *(undefined8 *)(lVar17 + 0x10);
      uStack_c = *(undefined4 *)(lVar25 + 4);
      local_20 = *(undefined8 *)(lVar17 + 0x18);
      uStack_18 = *(undefined8 *)(lVar17 + 0x20);
      local_10 = 0;
      local_8 = uVar29;
      uVar10 = FUN_ffffff80085ddc70();
      if ((uVar10 & 0x22) == 0) {
        local_8 = 0;
      }
      lVar17 = FUN_ffffff800857a310(lVar28 + 0x780,&local_30);
      if (lVar17 == 0) {
        lVar25 = *(long *)((param_1[0xb] & 0xfffffffffffffffe) + 0x158);
        if (lVar25 != 0) {
          lVar17 = tpidr_el1;
          lVar25 = *(long *)(lVar25 + 0x1f0) + 0x98;
          *(long *)(lVar25 + lVar17) = *(long *)(lVar25 + lVar17) + 1;
        }
        lVar17 = tpidr_el1;
        lVar25 = *(long *)(lVar28 + 0x1d0) + 0x98;
        *(long *)(lVar25 + lVar17) = *(long *)(lVar25 + lVar17) + 1;
        FUN_ffffff80084c9b70(param_1);
        return 0xffffffff;
      }
      FUN_ffffff8008683b40(lVar17 + 0x68);
      *(undefined4 *)(lVar17 + 0xc0) = uVar29;
      uVar3 = *(undefined2 *)((long)param_1 + 0x36);
      uVar16 = param_1[0xb] & 0xfffffffffffffffe;
      lVar28 = *(long *)(*(long *)(uVar16 + 0x18) + 0x498);
      if ((*(byte *)(lVar17 + 0xa0) >> 2 & 1) == 0) {
        uVar23 = *(ushort *)(lVar25 + 2);
        lVar24 = param_1[0x18] + (ulong)*(ushort *)((long)param_1 + 0xb4);
        iVar14 = (int)lVar25;
        uVar7 = CONCAT21(uVar23,(char)(uVar23 >> 8));
        uVar15 = uVar7 & 0xfff8;
        uVar10 = ((uint)(*(ushort *)(lVar24 + 4) >> 8) | (*(ushort *)(lVar24 + 4) & 0xff) << 8) +
                 0x20 + (uVar15 - (iVar14 - (int)lVar24));
        if (0xffff < uVar10) {
          if (*(long *)(uVar16 + 0x158) != 0) {
            lVar24 = tpidr_el1;
            lVar25 = *(long *)(*(long *)(uVar16 + 0x158) + 0x1f0) + 0x38;
            *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
          }
          lVar24 = tpidr_el1;
          lVar25 = *(long *)(lVar28 + 0x1d0) + 0x38;
          uVar30 = 0xffffffff;
          *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
          FUN_ffffff80085c7120
                    (param_1,0,
                     (iVar14 + 2) - ((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb4)));
          goto LAB_ffffff80085cd894;
        }
        uVar4 = *(ushort *)(param_1[0x18] + (ulong)*(ushort *)((long)param_1 + 0xb4));
        if ((*(byte *)((long)param_1 + 0x89) & 3) == 2) {
          iVar13 = *(int *)((long)param_1 + 0x8c);
          uVar12 = FUN_ffffff8008298de8(lVar24,(iVar14 + 8) - (int)lVar24,0);
          uVar11 = iVar13 + ~uVar12;
          if (uVar11 < ~uVar12) {
            uVar11 = uVar11 + 1;
          }
          *(uint *)((long)param_1 + 0x8c) = uVar11;
          if ((*(ushort *)(lVar25 + 2) >> 8 & 1) == 0) goto LAB_ffffff80085cd978;
LAB_ffffff80085cd774:
          if ((uVar10 & 7) != 0) {
            lVar25 = *(long *)((param_1[0xb] & 0xfffffffffffffffe) + 0x158);
            if (lVar25 != 0) {
              lVar24 = tpidr_el1;
              lVar25 = *(long *)(lVar25 + 0x1f0) + 0x38;
              *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
            }
            lVar24 = tpidr_el1;
            lVar25 = *(long *)(lVar28 + 0x1d0) + 0x38;
            uVar30 = 0xffffffff;
            *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
            FUN_ffffff80085c7120(param_1,0,4);
            goto LAB_ffffff80085cd894;
          }
          if (*(int *)(lVar17 + 0x98) < (int)uVar10) {
            if ((*(byte *)(lVar17 + 0xa0) >> 1 & 1) != 0) goto LAB_ffffff80085cd848;
            *(uint *)(lVar17 + 0x98) = uVar10;
          }
LAB_ffffff80085cd794:
          if (uVar15 != uVar10) {
            lVar24 = param_1[0x19];
            uVar11 = *(uint *)(param_1 + 0xf);
            uVar16 = (lVar25 + 8) - lVar24;
            uVar12 = (uint)uVar16;
            if (uVar12 <= uVar11) {
              uVar6 = uVar11 - *(int *)((long)param_1 + 0x7c);
              if (uVar6 < uVar12) {
                lVar25 = FUN_ffffff80084cd3d0(param_1,uVar12 - uVar6);
                if (lVar25 == 0) goto LAB_ffffff80085cd848;
                uVar11 = *(uint *)(param_1 + 0xf);
                lVar24 = param_1[0x19];
              }
              lVar24 = lVar24 + (uVar16 & 0xffffffff);
              *(uint *)(param_1 + 0xf) = uVar11 - uVar12;
              param_1[0x19] = lVar24;
              if ((lVar24 != 0) &&
                 ((uVar11 - uVar12 <= uVar10 - uVar15 ||
                  (iVar14 = FUN_ffffff80084cd108(param_1), iVar14 == 0)))) {
                plVar26 = *(long **)(lVar17 + 0x80);
                if (plVar26 == (long *)0x0) {
LAB_ffffff80085cd9f8:
                  *(uint *)((long)param_1 + 0x3c) = uVar15;
                  *param_1 = 0;
                  *(undefined8 **)(lVar17 + 0x80) = param_1;
                }
                else {
                  if (*(int *)((long)plVar26 + 0x3c) < (int)uVar15) {
                    if (uVar15 < (uint)(*(int *)((long)plVar26 + 0x3c) + (int)plVar26[0xf]))
                    goto LAB_ffffff80085cd840;
                    goto LAB_ffffff80085cd9f8;
                  }
                  plVar27 = *(long **)(lVar17 + 0x70);
                  plVar26 = plVar27;
                  if (plVar27 == (long *)0x0) goto LAB_ffffff80085cd9f8;
                  if (*(int *)((long)plVar27 + 0x3c) < (int)uVar15) {
                    while (plVar27 = (long *)*plVar26, plVar27 != (long *)0x0) {
                      if ((int)uVar15 <= *(int *)((long)plVar27 + 0x3c)) {
                        if ((uint)((int)plVar26[0xf] + *(int *)((long)plVar26 + 0x3c)) <= uVar15)
                        goto LAB_ffffff80085cdb7c;
                        goto LAB_ffffff80085cd840;
                      }
                      plVar26 = plVar27;
                    }
                    if ((uint)((int)plVar26[0xf] + *(int *)((long)plVar26 + 0x3c)) <= uVar15)
                    goto LAB_ffffff80085cd9f8;
LAB_ffffff80085cd840:
                    FUN_ffffff8008579c60(lVar17);
                    goto LAB_ffffff80085cd848;
                  }
                  plVar26 = (long *)0x0;
LAB_ffffff80085cdb7c:
                  if (*(int *)((long)plVar27 + 0x3c) < (int)uVar10) goto LAB_ffffff80085cd840;
                  *(uint *)((long)param_1 + 0x3c) = uVar15;
                  *param_1 = plVar27;
                }
                if (plVar26 == (long *)0x0) {
                  *(undefined8 **)(lVar17 + 0x70) = param_1;
                }
                else {
                  *plVar26 = (long)param_1;
                }
                lVar25 = param_1[4];
                if (lVar25 != 0) {
                  *(undefined4 *)(lVar17 + 0xc0) = *(undefined4 *)(lVar25 + 0x128);
                  param_1[4] = 0;
                }
                *(undefined8 *)(lVar17 + 0x90) = param_1[2];
                iVar14 = *(int *)(param_1 + 0xf);
                *(byte *)(lVar17 + 0xca) =
                     (byte)(1 << ((ulong)(uVar4 >> 0xc) & 3)) | *(byte *)(lVar17 + 0xca);
                *(int *)(lVar17 + 0x9c) = *(int *)(lVar17 + 0x9c) + iVar14;
                uVar10 = *(uint *)(param_1 + 0x1a);
                plVar27 = (long *)(*(long *)(lVar17 + 0xa8) + 0x180);
                Hint_Prefetch(plVar27,2,0,1);
                do {
                  cVar9 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(plVar27,0x10);
                  if (bVar5) {
                    *plVar27 = *plVar27 + (ulong)uVar10;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                if ((uVar7 & 0xfff8) == 0) {
                  *(undefined2 *)(lVar17 + 200) = uVar3;
                  bVar1 = *(byte *)(lVar17 + 0xa0) | 1;
                  *(byte *)(lVar17 + 0xa0) = bVar1;
                }
                else {
                  bVar1 = *(byte *)(lVar17 + 0xa0);
                }
                if ((bVar1 != 3) || (*(int *)(lVar17 + 0x9c) != *(int *)(lVar17 + 0x98))) {
                  uVar16 = param_1[0xb];
                  if (uVar16 != 0) {
                    if ((uVar16 & 1) == 0) {
                      FUN_ffffff80084ec600(uVar16 & 0xfffffffffffffffe);
                      param_1[0xb] = 0;
                    }
                    else {
                      param_1[0xb] = 0;
                    }
                  }
                  uVar30 = 0xffffffff;
                  goto LAB_ffffff80085cd894;
                }
                uVar19 = param_1[0xb];
                param_1[0xb] = 0;
                lVar28 = *(long *)(lVar17 + 0xa8);
                plVar27 = *(long **)(lVar17 + 0x70);
                FUN_ffffff8008579c60(lVar17);
                bVar1 = (&DAT_ffffff8008706d40)[(int)(uint)*(byte *)(lVar17 + 0xca)];
                if (bVar1 == 0xff) {
LAB_ffffff80085ce150:
                  FUN_ffffff8008086b80();
                  if (*(long *)(lVar25 + 0x2f0) != 0) {
                    lVar24 = tpidr_el1;
                    lVar25 = *(long *)(*(long *)(lVar25 + 0x2f0) + 0x1f0) + 0x98;
                    *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
                  }
                  uVar30 = 0xffffffff;
                  lVar24 = tpidr_el1;
                  lVar25 = *(long *)(lVar28 + -0x5b0) + 0x98;
                  *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
                  FUN_ffffff8008086d88();
                }
                else {
                  if (plVar26 != (long *)0x0) {
                    plVar27 = (long *)*plVar26;
                    plVar18 = (long *)FUN_ffffff80084ca6c8(plVar27,0x2080020);
                    if (plVar18 == (long *)0x0) goto LAB_ffffff80085ce150;
                    lVar24 = *plVar27;
                    *plVar18 = lVar24;
                    if (lVar24 == 0) {
                      *(long **)(lVar17 + 0x80) = plVar18;
                    }
                    *plVar26 = (long)plVar18;
                    FUN_ffffff80084ca330(plVar27,*(undefined8 *)(lVar17 + 0x70));
                    *plVar27 = **(long **)(lVar17 + 0x70);
                    FUN_ffffff80084c9e90(*(undefined8 *)(lVar17 + 0x70));
                    *(long **)(lVar17 + 0x70) = plVar27;
                  }
                  if (plVar27 == (long *)0x0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ce1e8);
                    (*pcVar8)();
                  }
                  if (*(int *)((long)plVar27 + 0x3c) != 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ce1e0);
                    (*pcVar8)();
                  }
                  lVar24 = plVar27[0x18];
                  iVar14 = *(int *)(lVar17 + 0x98) + -0x30 +
                           ((int)plVar27[0x19] -
                           ((int)lVar24 + (uint)*(ushort *)((long)plVar27 + 0xb4)));
                  if (0xffff < iVar14) goto LAB_ffffff80085ce150;
                  if ((*(byte *)((long)plVar27 + 0x86) & 1) == 0) {
LAB_ffffff80085cdcd0:
                    lVar20 = lVar24 + (ulong)*(uint *)((long)plVar27 + 0xbc);
                  }
                  else {
                    lVar20 = lVar24 + (ulong)*(uint *)((long)plVar27 + 0xbc);
                    if ((*(uint *)(lVar20 + 0x20) & 0xffff) != 1) {
                      iVar13 = FUN_ffffff80084ccbc8(plVar27,0,0,0x2080020);
                      if (iVar13 != 0) goto LAB_ffffff80085ce150;
                      lVar24 = plVar27[0x18];
                      goto LAB_ffffff80085cdcd0;
                    }
                  }
                  if (*(long *)(lVar20 + 8) != 0) {
                    plVar26 = (long *)FUN_ffffff80084cc840(0,0x2080020,0,0xffffffff);
                    if (plVar26 == (long *)0x0) goto LAB_ffffff80085ce150;
                    *plVar26 = *plVar27;
                    *plVar27 = (long)plVar26;
                    *(undefined8 *)(plVar26[0x18] + (ulong)*(uint *)((long)plVar26 + 0xbc) + 8) =
                         *(undefined8 *)(plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc) + 8)
                    ;
                    *(undefined8 *)(plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc) + 8) = 0;
                    lVar24 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
                    uVar10 = (uint)*(byte *)(plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc))
                    ;
                    if (uVar10 == 0) {
                      iVar13 = 0;
                    }
                    else {
                      iVar13 = 0;
                      piVar21 = (int *)(lVar24 + 0x3c);
                      do {
                        piVar22 = piVar21 + 4;
                        iVar13 = iVar13 + *piVar21;
                        piVar21 = piVar22;
                      } while ((int *)(lVar24 + (ulong)(uVar10 - 1) * 0x10 + 0x4c) != piVar22);
                    }
                    iVar13 = *(int *)((long)plVar27 + 0x7c) - iVar13;
                    *(int *)(plVar26 + 0xf) = iVar13;
                    *(int *)((long)plVar26 + 0x7c) = iVar13;
                    *(int *)((long)plVar27 + 0x7c) = *(int *)((long)plVar27 + 0x7c) - iVar13;
                    *(int *)(plVar27 + 0xf) = (int)plVar27[0xf] - (int)plVar26[0xf];
                    *(undefined4 *)((long)plVar26 + 0x8c) = 0;
                    uVar10 = *(uint *)(plVar26 + 0x1a);
                    *(byte *)((long)plVar26 + 0x89) =
                         *(byte *)((long)plVar26 + 0x89) & 0xfc |
                         *(byte *)((long)plVar27 + 0x89) & 3;
                    plVar26 = (long *)(*(long *)(lVar17 + 0xa8) + 0x180);
                    Hint_Prefetch(plVar26,2,0,1);
                    do {
                      cVar9 = '\x01';
                      bVar5 = (bool)ExclusiveMonitorPass(plVar26,0x10);
                      if (bVar5) {
                        *plVar26 = *plVar26 + (ulong)uVar10;
                        cVar9 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar9 != '\0');
                    lVar24 = plVar27[0x18];
                  }
                  uVar23 = *(ushort *)(lVar17 + 200);
                  *(undefined1 *)(lVar24 + (ulong)uVar23 + (ulong)*(ushort *)((long)plVar27 + 0xb4))
                       = *(undefined1 *)(lVar24 + (ulong)*(ushort *)((long)plVar27 + 0xb2));
                  lVar24 = plVar27[0x18];
                  FUN_ffffff8008270480(lVar24 + 8,lVar24,(plVar27[0x19] - lVar24) + -8);
                  if (*(short *)((long)plVar27 + 0xb6) != -1) {
                    *(short *)((long)plVar27 + 0xb6) = *(short *)((long)plVar27 + 0xb6) + 8;
                  }
                  uVar4 = *(short *)((long)plVar27 + 0xb4) + 8;
                  *(ushort *)((long)plVar27 + 0xb4) = uVar4;
                  *(short *)((long)plVar27 + 0xb2) = (short)plVar27[0x19] - (short)plVar27[0x18];
                  FUN_ffffff80084d0e60
                            (plVar27,(int)plVar27[0x19] - ((int)plVar27[0x18] + (uint)uVar4));
                  iVar13 = (int)plVar27[0x1a];
                  plVar26 = (long *)*plVar27;
                  while (plVar26 != (long *)0x0) {
                    bVar2 = *(byte *)((long)plVar27 + 0x89);
                    plVar18 = (long *)*plVar26;
                    iVar13 = iVar13 + *(int *)(plVar26 + 0x1a);
                    if (((bVar2 ^ *(byte *)((long)plVar26 + 0x89)) & 3) == 0) {
                      if ((bVar2 & 3) == 2) {
                        uVar10 = *(uint *)((long)plVar26 + 0x8c) + *(int *)((long)plVar27 + 0x8c);
                        if (uVar10 < *(uint *)((long)plVar26 + 0x8c)) {
                          uVar10 = uVar10 + 1;
                        }
                        *(uint *)((long)plVar27 + 0x8c) = uVar10;
                      }
                    }
                    else {
                      *(byte *)((long)plVar27 + 0x89) = bVar2 & 0xfc;
                    }
                    cVar9 = FUN_ffffff80084cecb0(plVar27,plVar26,&local_31,&local_30);
                    if (cVar9 == '\0') {
                      lVar24 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
                      if (*(long *)(lVar24 + 8) == 0) {
                        *(long **)(lVar24 + 8) = plVar26;
                      }
                      *(int *)((long)plVar27 + 0x7c) =
                           *(int *)((long)plVar27 + 0x7c) + *(int *)(plVar26 + 0xf);
                      *(int *)(plVar27 + 0xf) = (int)plVar27[0xf] + *(int *)(plVar26 + 0xf);
                      *(int *)(plVar27 + 0x1a) = (int)plVar27[0x1a] + *(int *)(plVar26 + 0x1a);
                      plVar26 = plVar18;
                    }
                    else {
                      FUN_ffffff80084cddf0(plVar26,local_31);
                      plVar26 = plVar18;
                    }
                  }
                  plVar26 = (long *)(*(long *)(lVar17 + 0xa8) + 0x180);
                  Hint_Prefetch(plVar26,2,0,1);
                  do {
                    cVar9 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(plVar26,0x10);
                    if (bVar5) {
                      *plVar26 = *plVar26 - (long)iVar13;
                      cVar9 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar9 != '\0');
                  *plVar27 = 0;
                  plVar27[4] = lVar25;
                  plVar27[2] = *(long *)(lVar17 + 0x90);
                  *(ushort *)(plVar27[0x18] + (ulong)*(ushort *)((long)plVar27 + 0xb4) + 4) =
                       (short)iVar14 * 0x100 | (ushort)((uint)iVar14 >> 8) & 0xff;
                  *(ushort *)(plVar27[0x18] + (ulong)*(ushort *)((long)plVar27 + 0xb4)) =
                       *(ushort *)(plVar27[0x18] + (ulong)*(ushort *)((long)plVar27 + 0xb4)) |
                       (ushort)(bVar1 >> 4) | (ushort)bVar1 << 0xc;
                  *(ushort *)((long)plVar27 + 0x36) = uVar23;
                  *(ushort *)(plVar27 + 7) = *(ushort *)(plVar27 + 7) | 0x10;
                  if ((*(byte *)((long)plVar27 + 0x89) & 3) == 2) {
                    iVar14 = *(int *)((long)plVar27 + 0x8c);
                    uVar15 = FUN_ffffff8008298de8
                                       (plVar27[0x18] + (ulong)*(ushort *)((long)plVar27 + 0xb4),
                                        (uint)*(ushort *)((long)plVar27 + 0xb2) -
                                        (uint)*(ushort *)((long)plVar27 + 0xb4),0);
                    uVar10 = iVar14 + uVar15;
                    if (uVar10 < uVar15) {
                      uVar10 = uVar10 + 1;
                    }
                    *(uint *)((long)plVar27 + 0x8c) = uVar10;
                  }
                  FUN_ffffff8008086b80();
                  if (*(long *)(lVar25 + 0x2f0) != 0) {
                    lVar24 = tpidr_el1;
                    lVar25 = *(long *)(*(long *)(lVar25 + 0x2f0) + 0x1f0) + 0x90;
                    *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
                  }
                  uVar30 = 1;
                  lVar24 = tpidr_el1;
                  lVar25 = *(long *)(lVar28 + -0x5b0) + 0x90;
                  *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
                  FUN_ffffff8008086d88();
                  *(undefined8 *)(lVar17 + 0x70) = 0;
                  *(undefined8 *)(lVar17 + 0x78) = 0;
                  *(undefined8 *)(lVar17 + 0x80) = 0;
                }
                param_1[0xb] = uVar19;
                goto LAB_ffffff80085cd894;
              }
            }
          }
        }
        else {
          if ((uVar23 >> 8 & 1) != 0) goto LAB_ffffff80085cd774;
LAB_ffffff80085cd978:
          if (((int)*(uint *)(lVar17 + 0x98) <= (int)uVar10) &&
             ((*(byte *)(lVar17 + 0xa0) & 2) == 0 || uVar10 == *(uint *)(lVar17 + 0x98))) {
            *(uint *)(lVar17 + 0x98) = uVar10;
            *(byte *)(lVar17 + 0xa0) = *(byte *)(lVar17 + 0xa0) | 2;
            goto LAB_ffffff80085cd794;
          }
        }
LAB_ffffff80085cd848:
        uVar16 = param_1[0xb] & 0xfffffffffffffffe;
      }
      if (*(long *)(uVar16 + 0x158) != 0) {
        lVar24 = tpidr_el1;
        lVar25 = *(long *)(*(long *)(uVar16 + 0x158) + 0x1f0) + 0x98;
        *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
      }
      lVar24 = tpidr_el1;
      lVar25 = *(long *)(lVar28 + 0x1d0) + 0x98;
      uVar30 = 0xffffffff;
      *(long *)(lVar25 + lVar24) = *(long *)(lVar25 + lVar24) + 1;
      FUN_ffffff80084c9b70(param_1);
LAB_ffffff80085cd894:
      FUN_ffffff8008683fb8(lVar17 + 0x68);
      piVar21 = (int *)(lVar17 + 0x6c);
      Hint_Prefetch(piVar21,2,0,1);
      do {
        iVar14 = *piVar21;
        cVar9 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar21,0x10);
        if (bVar5) {
          *piVar21 = iVar14 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar14 + -1 == 0) {
        FUN_ffffff8008579e68(lVar17);
        return uVar30;
      }
      return uVar30;
    }
  }
LAB_ffffff80085cda90:
  uVar16 = param_1[0xb] & 0xfffffffffffffffe;
LAB_ffffff80085cda98:
  if (*(long *)(uVar16 + 0x158) != 0) {
    lVar17 = tpidr_el1;
    lVar25 = *(long *)(*(long *)(uVar16 + 0x158) + 0x1f0) + 0x38;
    *(long *)(lVar25 + lVar17) = *(long *)(lVar25 + lVar17) + 1;
  }
  lVar17 = tpidr_el1;
  lVar25 = *(long *)(lVar28 + 0x1d0) + 0x38;
  *(long *)(lVar25 + lVar17) = *(long *)(lVar25 + lVar17) + 1;
  FUN_ffffff80085c7120
            (param_1,0,
             (uint)*(ushort *)((long)param_1 + 0xb2) - (uint)*(ushort *)((long)param_1 + 0xb4));
  return 0xffffffff;
}

