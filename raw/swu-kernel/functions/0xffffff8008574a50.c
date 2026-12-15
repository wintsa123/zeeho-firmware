// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008574a50
// address: 0xffffff8008574a50
// body: available
// range: 0xffffff8008574a50-0xffffff8008574ac3 inclusive
// range: 0xffffff8008574ac8-0xffffff8008574ea3 inclusive
// range: 0xffffff8008574ea8-0xffffff8008574f03 inclusive
// range: 0xffffff8008574f08-0xffffff8008575643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

long * FUN_ffffff8008574a50(long param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ushort *puVar27;
  uint uVar28;
  char local_58 [2];
  char local_56;
  undefined1 local_55;
  undefined4 local_54;
  long local_50;
  undefined4 local_38;
  undefined4 uStack_34;
  long lStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (((0xb < *(byte *)(param_1 + 4)) ||
      (*(byte *)(param_1 + 3) <
       (byte)(&DAT_ffffff8008706974)[(long)(int)(uint)*(byte *)(param_1 + 4) * 8])) ||
     ((*(uint *)(param_1 + 0x18) & 0x11) != 0)) {
    return (long *)0xffffffffffffffea;
  }
  lVar25 = *(long *)(param_1 + 0x50);
  if (_DAT_ffffff8008ada130 <= _DAT_ffffff8008ad9920) {
    uVar28 = _DAT_ffffff8008ada130 << 1;
    iVar16 = _DAT_ffffff8008ada130 << 4;
    if (uVar28 == 0) {
      iVar16 = 0x80;
      uVar28 = 0x10;
    }
    lVar17 = FUN_ffffff80085743b8(iVar16);
    lVar18 = FUN_ffffff80085743b8(iVar16);
    uVar13 = _DAT_ffffff8008ada130;
    if (lVar17 == 0 || lVar18 == 0) {
      FUN_ffffff8008574348(lVar17,iVar16);
      FUN_ffffff8008574348(lVar18,iVar16);
    }
    else {
      FUN_ffffff8008683ea0(0xffffff8008ad9928);
      lVar12 = _DAT_ffffff8008ada140;
      lVar22 = _DAT_ffffff8008ada138;
      _DAT_ffffff8008ada130 = uVar28;
      if (uVar13 == 0) {
        _DAT_ffffff8008ada138 = lVar17;
      }
      else {
        lVar23 = 0;
        do {
          plVar20 = (long *)*(long *)(_DAT_ffffff8008ada138 + lVar23 * 8);
          while (plVar20 != (long *)0x0) {
            uVar4 = *(uint *)(plVar20 + 0x12);
            lVar24 = *plVar20;
            uVar2 = ((uint)(*(ushort *)((long)plVar20 + 0x35) >> 8) |
                    (*(ushort *)((long)plVar20 + 0x35) & 0xff00ff) << 8) ^ *(uint *)(plVar20 + 10) ^
                    *(uint *)(plVar20 + 7) ^ *(uint *)(plVar20 + 8);
            uVar4 = (uVar4 >> 0x10 ^ uVar4 >> 8 ^ uVar4) & 0xff ^ uVar2;
            uVar19 = (ulong)((uVar2 >> 0xc ^ uVar4 >> 7 ^ uVar4) & uVar28 - 1);
            lVar21 = *(long *)(lVar17 + uVar19 * 8);
            *plVar20 = lVar21;
            if (lVar21 != 0) {
              *(long **)(lVar21 + 8) = plVar20;
            }
            *(long **)(lVar17 + uVar19 * 8) = plVar20;
            plVar20[1] = lVar17 + uVar19 * 8;
            plVar20 = (long *)lVar24;
          }
          lVar23 = lVar23 + 1;
        } while ((uint)lVar23 < uVar13);
        lVar23 = 0;
        _DAT_ffffff8008ada138 = lVar17;
        do {
          plVar20 = (long *)*(long *)(_DAT_ffffff8008ada140 + lVar23 * 8);
          while ((plVar20 != (long *)0x0 && (plVar20 != (long *)0x10))) {
            uVar2 = *(uint *)(plVar20 + 5);
            lVar17 = *plVar20;
            uVar19 = (ulong)((uVar2 >> 0xe ^ uVar2 >> 7 ^ uVar2) & uVar28 - 1);
            lVar21 = *(long *)(lVar18 + uVar19 * 8);
            *plVar20 = lVar21;
            if (lVar21 != 0) {
              *(long **)(lVar21 + 8) = plVar20;
            }
            *(long **)(lVar18 + uVar19 * 8) = plVar20;
            plVar20[1] = lVar18 + uVar19 * 8;
            plVar20 = (long *)lVar17;
          }
          lVar23 = lVar23 + 1;
        } while ((uint)lVar23 < uVar13);
      }
      _DAT_ffffff8008ada140 = lVar18;
      FUN_ffffff80086842b0(0xffffff8008ad9928);
      FUN_ffffff8008574348(lVar22,uVar13 << 3);
      FUN_ffffff8008574348(lVar12,uVar13 << 3);
    }
    if (_DAT_ffffff8008ada130 == 0) {
      return (long *)0xffffffffffffff97;
    }
  }
  plVar20 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xc0);
  if (plVar20 == (long *)0x0) {
    return (long *)0xffffffffffffff97;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    plVar20[9] = (long)&DAT_ffffff80087035c8;
  }
  else {
    lVar17 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x44);
    plVar20[9] = lVar17;
    if (lVar17 == 0) {
      FUN_ffffff8008151e68(plVar20);
      return (long *)0xffffffffffffff97;
    }
    *(undefined4 *)(lVar17 + 0x40) = 1;
  }
  uVar7 = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((long)plVar20 + 0x36) = *(undefined1 *)(param_1 + 3);
  uVar15 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)((long)plVar20 + 0x35) = uVar7;
  *(undefined4 *)(plVar20 + 6) = uVar15;
  uVar7 = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)(plVar20 + 8) = uVar3;
  *(undefined1 *)((long)plVar20 + 0x37) = uVar7;
  _DAT_ffffff8008ad9920 = _DAT_ffffff8008ad9920 + 1;
  uVar15 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((long)plVar20 + 0x3c) = *(undefined4 *)(param_1 + 8);
  plVar20[4] = lVar25;
  *(undefined4 *)(plVar20 + 7) = uVar15;
  *(undefined4 *)(plVar20 + 10) = 1;
  plVar20[0x10] = (long)plVar20;
  lVar17 = FUN_ffffff8008125258(8);
  plVar20[0x14] = lVar17;
  if (lVar17 == 0) {
    plVar26 = (long *)0xffffffffffffff97;
    goto LAB_ffffff8008574e54;
  }
  puVar27 = *(ushort **)(param_1 + 0x28);
  local_58[0] = '\0';
  if (((puVar27 != (ushort *)0x0) && (iVar16 = *(int *)(param_1 + 0x38), 3 < iVar16)) &&
     ((3 < *puVar27 && ((int)(uint)*puVar27 <= iVar16)))) {
    do {
      uVar28 = puVar27[1] & 0xffff3fff;
      if ((puVar27[1] & 0x3fff) != 0) {
        if (0x10 < uVar28) goto LAB_ffffff8008574e50;
        if (uVar28 == 0x10) {
          FUN_ffffff8008298810(&local_38,puVar27,0x10);
          uVar13 = FUN_ffffff8008556870(&local_38,local_58);
          if (uVar13 == 0) goto LAB_ffffff8008574e50;
LAB_ffffff8008574ef8:
          bVar10 = 0xff < uVar13;
        }
        else {
          if (*puVar27 != 8) goto LAB_ffffff8008574e50;
          uVar13 = *(uint *)(puVar27 + 2);
          bVar10 = uVar28 == 8 && 0xffd7 < uVar13;
          if (uVar28 == 8 && 0xffd7 < uVar13) {
            uVar13 = 0xffd7;
          }
          else {
            bVar10 = uVar28 == 2 && 0xfff0 < uVar13;
            if (uVar28 != 2 || 0xfff0 >= uVar13) goto LAB_ffffff8008574ef8;
            uVar13 = 0xfff0;
          }
        }
        if ((bool)(bVar10 & uVar28 == 10)) {
          uVar13 = 0xff;
        }
        else if ((uVar28 == 0xc) && ((uVar13 & 0xfffffff0) != 0)) goto LAB_ffffff8008574e50;
        *(uint *)(plVar20[9] + (long)(int)(uVar28 - 1) * 4) = uVar13;
      }
      uVar28 = *puVar27 + 3 & 0xfffffffc;
      iVar16 = iVar16 - uVar28;
      puVar27 = (ushort *)((long)puVar27 + (long)(int)uVar28);
    } while (((3 < iVar16) && (3 < *puVar27)) && ((int)(uint)*puVar27 <= iVar16));
    if (local_58[0] != '\0') {
      *(uint *)(plVar20[9] + 0x2c) = *(uint *)(plVar20[9] + 0x2c) | 0x80000000;
    }
  }
  if (*(long *)(param_1 + 0x30) == 0) {
    if (*(long *)(param_1 + 0x60) == 0) {
      bVar8 = *(byte *)(param_1 + 4);
      iVar16 = *(int *)(param_1 + 0x10);
      uVar28 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(plVar20 + 0x12) = *(undefined4 *)(param_1 + 0x14);
      *(int *)((long)plVar20 + 0x94) = iVar16;
      iVar6 = *(int *)(&DAT_ffffff8008706970 + (ulong)bVar8 * 8);
      *(uint *)(plVar20 + 0x11) = uVar28;
      if (iVar6 == 0) {
        if ((bVar8 - 1 < 5) && (cVar9 = *(char *)(param_1 + 3), cVar9 != -1)) {
          if (cVar9 == -2) {
            if (iVar16 != 0) goto LAB_ffffff8008574e50;
            *(undefined1 *)((long)plVar20 + 0x8c) = 0xff;
            lVar17 = FUN_ffffff80084d9e08(lVar25);
            plVar20[0xd] = lVar17;
            if (lVar17 == 0) {
              plVar26 = (long *)0xffffffffffffffed;
              goto LAB_ffffff8008574e54;
            }
LAB_ffffff800857514c:
            iVar16 = (int)plVar20[7];
            if ((iVar16 != 0) &&
               ((*(char *)(param_1 + 4) != '\x02' ||
                (*(int *)(param_1 + 0xc) == 0 || iVar16 != *(int *)(param_1 + 0xc))))) {
              iVar6 = *(int *)(param_1 + 8);
              if (iVar6 == 0xfe) {
                iVar14 = FUN_ffffff8008572be8(*(undefined8 *)(param_1 + 0x50),iVar16,0xff);
              }
              else {
                iVar14 = FUN_ffffff8008572be8(*(undefined8 *)(param_1 + 0x50),iVar16,iVar6);
                if (iVar14 != 2 && iVar6 != 0xff) {
                  iVar14 = FUN_ffffff8008572be8(*(undefined8 *)(param_1 + 0x50),iVar16);
                }
              }
              plVar26 = (long *)0xffffffffffffffea;
              if (iVar14 != 2) goto LAB_ffffff8008574e54;
            }
            uVar15 = FUN_ffffff8008566918
                               (plVar20[0xd],*(undefined4 *)((long)plVar20 + 0x94),
                                *(undefined1 *)(plVar20[0x10] + 0x36));
            *(undefined4 *)(plVar20 + 0x13) = uVar15;
            *(undefined4 *)((long)plVar20 + 0x9c) = *(undefined4 *)(lVar25 + 0x65c);
LAB_ffffff8008574f64:
            uVar13 = *(uint *)(plVar20 + 0x12);
            uVar2 = *(uint *)(plVar20 + 7);
            uVar4 = *(uint *)(plVar20 + 8);
            uVar5 = *(uint *)(plVar20 + 10);
            uVar28 = ((uint)(*(ushort *)((long)plVar20 + 0x35) >> 8) |
                     (*(ushort *)((long)plVar20 + 0x35) & 0xff00ff) << 8) ^ uVar5 ^ uVar2 ^ uVar4;
            uVar13 = (uVar13 >> 0x10 ^ uVar13 >> 8 ^ uVar13) & 0xff ^ uVar28;
            plVar26 = *(long **)(_DAT_ffffff8008ada138 +
                                (ulong)((uVar28 >> 0xc ^ uVar13 >> 7 ^ uVar13) &
                                       _DAT_ffffff8008ada130 - 1) * 8);
            if (plVar26 != (long *)0x0) {
              lVar25 = plVar20[4];
              do {
                if ((((((plVar26[4] == lVar25) && (uVar5 == *(uint *)(plVar26 + 10))) &&
                      ((*(uint *)((long)plVar20 + 0x34) & 0xffff00) ==
                       (*(uint *)((long)plVar26 + 0x34) & 0xffff00))) &&
                     ((uVar2 == *(uint *)(plVar26 + 7) && (uVar4 == *(uint *)(plVar26 + 8))))) &&
                    ((*(char *)((long)plVar20 + 0x37) == *(char *)((long)plVar26 + 0x37) &&
                     ((iVar16 = FUN_ffffff8008270110(plVar20[9],plVar26[9],0x40), iVar16 == 0 &&
                      (((*(uint *)(plVar20 + 6) ^ *(uint *)(plVar26 + 6)) & 0xffffffe6) == 0))))))
                   && ((uVar5 == 0 ||
                       (((plVar26[0x12] == plVar20[0x12] &&
                         (*(char *)((long)plVar26 + 0x8c) == *(char *)((long)plVar20 + 0x8c))) &&
                        (((*(uint *)(plVar26 + 0x11) ^ *(uint *)(plVar20 + 0x11)) & 0xffffffe6) == 0
                        )))))) {
                  *(undefined1 *)((long)plVar20 + 0x34) = 1;
                  FUN_ffffff8008574730(plVar20);
                  *(int *)(plVar26 + 5) = (int)plVar26[5] + 1;
                  return plVar26;
                }
                plVar26 = (long *)*plVar26;
              } while (plVar26 != (long *)0x0);
            }
            piVar1 = (int *)((long)plVar20 + 0x2c);
            *(int *)(plVar20 + 5) = (int)plVar20[5] + 1;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar9 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar10) {
                *piVar1 = *piVar1 + 1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            FUN_ffffff8008683ea0(0xffffff8008ad9928);
            lVar17 = _DAT_ffffff8008ada138;
            uVar13 = *(uint *)(plVar20 + 0x12);
            uVar28 = ((uint)(*(ushort *)((long)plVar20 + 0x35) >> 8) |
                     (*(ushort *)((long)plVar20 + 0x35) & 0xff00ff) << 8) ^ *(uint *)(plVar20 + 10)
                     ^ *(uint *)(plVar20 + 7) ^ *(uint *)(plVar20 + 8);
            uVar2 = _DAT_ffffff8008ada130 - 1;
            uVar13 = (uVar13 >> 0x10 ^ uVar13 >> 8 ^ uVar13) & 0xff ^ uVar28;
            lVar18 = (ulong)((uVar28 >> 0xc ^ uVar13 >> 7 ^ uVar13) & uVar2) * 8;
            lVar25 = _DAT_ffffff8008ada138 + lVar18;
            lVar22 = *(long *)(_DAT_ffffff8008ada138 + lVar18);
            *plVar20 = lVar22;
            if (lVar22 != 0) {
              *(long **)(lVar22 + 8) = plVar20;
            }
            *(long **)(lVar17 + lVar18) = plVar20;
            plVar20[1] = lVar25;
            lVar25 = _DAT_ffffff8008ada140;
            uVar28 = *(uint *)(plVar20 + 7);
            if (uVar28 != 0) {
              lVar18 = (ulong)((uVar28 >> 0xe ^ uVar28 >> 7 ^ uVar28) & uVar2) * 8;
              lVar17 = _DAT_ffffff8008ada140 + lVar18;
              lVar22 = *(long *)(_DAT_ffffff8008ada140 + lVar18);
              plVar20[2] = lVar22;
              if (lVar22 != 0) {
                *(long **)(lVar22 + 8) = plVar20 + 2;
              }
              *(long **)(lVar25 + lVar18) = plVar20 + 2;
              plVar20[3] = lVar17;
            }
            if (plVar20[0xd] != 0) {
              uVar15 = *(undefined4 *)(plVar20[0xd] + 0x128);
              uVar19 = (ulong)(byte)((byte)((uint)uVar15 >> 0x10) ^ (byte)((uint)uVar15 >> 8) ^
                                    (byte)uVar15);
              lVar17 = *(long *)(uVar19 * 8 + -0x7ff75266d0);
              lVar25 = uVar19 * 8;
              plVar20[0xe] = lVar17;
              if (lVar17 != 0) {
                *(long **)(lVar17 + 8) = plVar20 + 0xe;
              }
              *(long **)(lVar25 + -0x7ff75266d0) = plVar20 + 0xe;
              plVar20[0xf] = lVar25 + -0x7ff75266d0;
            }
            FUN_ffffff80086842b0(0xffffff8008ad9928);
            return plVar20;
          }
          lVar17 = *(long *)(param_1 + 0x50);
          if (iVar16 == 0) {
            if ((uVar28 & 6) != 0) goto LAB_ffffff8008574e50;
            FUN_ffffff8008086b80();
            plVar26 = (long *)FUN_ffffff8008566bb8(lVar17,(int)plVar20[0x12]);
            if (plVar26 == (long *)0x0) {
              iVar16 = -0x13;
            }
            else {
              lVar17 = *plVar26;
              iVar16 = -100;
              if ((*(uint *)(lVar17 + 0x230) & 1) != 0) {
                plVar20[0xd] = lVar17;
                puVar11 = (undefined8 *)sp_el0;
                *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
                lVar18 = tpidr_el1;
                piVar1 = (int *)(*(long *)(lVar17 + 0x460) + lVar18);
                do {
                  cVar9 = '\x01';
                  bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar10) {
                    *piVar1 = *piVar1 + 1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                iVar16 = *(int *)(puVar11 + 2);
                *(int *)(puVar11 + 2) = iVar16 + -1;
                if ((iVar16 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                iVar16 = 0;
                *(undefined1 *)((long)plVar20 + 0x8c) = 0xfe;
                if (((uint)*(undefined8 *)(plVar20[0xd] + 0x48) >> 2 & 1) != 0) {
                  *(uint *)(plVar20 + 0x11) = *(uint *)(plVar20 + 0x11) | 0x10;
                }
              }
            }
LAB_ffffff8008575460:
            FUN_ffffff8008086d88();
            if (iVar16 == 0) {
LAB_ffffff80085753a0:
              if (*(uint *)(plVar20 + 10) == (*(uint *)(plVar20 + 0x11) >> 4 & 1)) {
                *(uint *)(plVar20 + 6) = *(uint *)(plVar20 + 6) | 0x10;
              }
              goto LAB_ffffff800857514c;
            }
          }
          else {
            if ((uVar28 >> 2 & 1) == 0) {
              FUN_ffffff8008086b80();
              local_8 = 0;
              bVar8 = *(char *)(param_1 + 3) + 1;
              local_18 = 0;
              lStack_30 = (ulong)bVar8 << 0x28;
              _local_38 = CONCAT44(1,(int)plVar20[0x12]);
              local_28 = 0;
              uStack_20 = 0;
              lStack_10 = (ulong)*(uint *)((long)plVar20 + 0x94) << 0x20;
              if (bVar8 < 0xfd) {
                lStack_30 = 0xfd0000000000;
              }
              if (((*(int *)(param_1 + 8) == 0) ||
                  (lVar18 = FUN_ffffff8008572b70(lVar17), lVar18 == 0)) ||
                 (iVar16 = FUN_ffffff8008576a40(lVar18,&local_38,local_58,3), iVar16 != 0)) {
                if (*(char *)(lVar17 + 0x2c0) == '\0') {
                  FUN_ffffff8008086b80();
                  local_54 = 0;
                  if (*(long *)(lVar17 + 0x2c8) == 0) {
                    lVar17 = *(long *)(lVar17 + 0x2d0);
                    if (lVar17 != 0) {
LAB_ffffff80085754a4:
                      iVar16 = FUN_ffffff8008576a40(lVar17,&local_38,local_58,3);
                      goto LAB_ffffff80085754b8;
                    }
                    iVar16 = -0x65;
                  }
                  else {
                    iVar16 = FUN_ffffff8008576a40(*(long *)(lVar17 + 0x2c8),&local_38,local_58,3);
                    if (iVar16 != 0) {
                      lVar17 = *(long *)(lVar17 + 0x2d0);
                      if (lVar17 != 0) goto LAB_ffffff80085754a4;
LAB_ffffff80085754b8:
                      if (iVar16 == -0xb) {
                        iVar16 = -0x65;
                      }
                    }
                  }
                  FUN_ffffff8008086d88();
                }
                else {
                  iVar16 = FUN_ffffff8008580f80(lVar17,&local_38,local_58,3);
                }
                if (iVar16 != 0) goto LAB_ffffff8008575460;
              }
              if ((byte)(local_56 - 1U) < 2) {
                *(undefined1 *)((long)plVar20 + 0x8c) = local_55;
                *(undefined4 *)(plVar20 + 0x12) = *(undefined4 *)(local_50 + 0x90);
                lVar17 = *(long *)(local_50 + 0x68);
                plVar20[0xd] = lVar17;
                if (lVar17 != 0) {
                  puVar11 = (undefined8 *)sp_el0;
                  *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
                  lVar18 = tpidr_el1;
                  piVar1 = (int *)(*(long *)(lVar17 + 0x460) + lVar18);
                  do {
                    cVar9 = '\x01';
                    bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar10) {
                      *piVar1 = *piVar1 + 1;
                      cVar9 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar9 != '\0');
                  iVar16 = *(int *)(puVar11 + 2);
                  *(int *)(puVar11 + 2) = iVar16 + -1;
                  if ((iVar16 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                  if (((uint)*(undefined8 *)(lVar17 + 0x48) >> 2 & 1) != 0) {
                    *(uint *)(plVar20 + 0x11) = *(uint *)(plVar20 + 0x11) | 0x10;
                  }
                  iVar16 = -100;
                  if ((*(uint *)(lVar17 + 0x230) & 1) != 0) {
                    iVar16 = 0;
                  }
                  goto LAB_ffffff8008575460;
                }
              }
              iVar16 = -0x16;
              goto LAB_ffffff8008575460;
            }
            if (cVar9 != -3) {
              lVar18 = FUN_ffffff80084d8d08(lVar17);
              if (lVar18 == 0) {
                iVar16 = -0x13;
                goto LAB_ffffff800857520c;
              }
              iVar16 = -100;
              if ((*(uint *)(lVar18 + 0x230) & 1) == 0) goto LAB_ffffff800857520c;
              iVar16 = FUN_ffffff8008572e38(lVar17,lVar18,*(undefined4 *)((long)plVar20 + 0x94));
              if (iVar16 != 1) goto LAB_ffffff8008575208;
              if (((uint)*(undefined8 *)(lVar18 + 0x48) >> 2 & 1) != 0) {
                *(uint *)(plVar20 + 0x11) = *(uint *)(plVar20 + 0x11) | 0x10;
              }
              plVar20[0xd] = lVar18;
              puVar11 = (undefined8 *)sp_el0;
              *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
              lVar17 = tpidr_el1;
              piVar1 = (int *)(*(long *)(lVar18 + 0x460) + lVar17);
              do {
                cVar9 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar10) {
                  *piVar1 = *piVar1 + 1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              iVar16 = *(int *)(puVar11 + 2);
              *(int *)(puVar11 + 2) = iVar16 + -1;
              if ((iVar16 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              *(undefined1 *)((long)plVar20 + 0x8c) = 0xfd;
              goto LAB_ffffff80085753a0;
            }
LAB_ffffff8008575208:
            iVar16 = -0x16;
          }
LAB_ffffff800857520c:
          plVar26 = (long *)(long)iVar16;
          goto LAB_ffffff8008574e54;
        }
      }
      else if (*(long *)(param_1 + 0x10) == 0) goto LAB_ffffff8008574f64;
    }
    else if (*(short *)(param_1 + 0x68) != 0) {
      plVar26 = (long *)0xffffffffffffffa1;
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_ffffff80084d8d08(lVar25);
      }
      goto LAB_ffffff8008574e54;
    }
  }
LAB_ffffff8008574e50:
  plVar26 = (long *)0xffffffffffffffea;
LAB_ffffff8008574e54:
  *(undefined1 *)((long)plVar20 + 0x34) = 1;
  FUN_ffffff8008574730(plVar20);
  return plVar26;
}

