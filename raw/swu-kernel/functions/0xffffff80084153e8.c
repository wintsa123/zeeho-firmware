// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084153e8
// address: 0xffffff80084153e8
// body: available
// range: 0xffffff80084153e8-0xffffff8008415623 inclusive
// range: 0xffffff8008415628-0xffffff800841567b inclusive
// range: 0xffffff8008415680-0xffffff800841576b inclusive
// range: 0xffffff8008415770-0xffffff800841577b inclusive
// range: 0xffffff8008415780-0xffffff800841587b inclusive
// range: 0xffffff8008415880-0xffffff80084158bb inclusive
// range: 0xffffff80084158c0-0xffffff80084159c3 inclusive
// range: 0xffffff80084159c8-0xffffff8008415a63 inclusive
// range: 0xffffff8008415a68-0xffffff8008415a83 inclusive
// range: 0xffffff8008415a88-0xffffff8008415ae3 inclusive
// range: 0xffffff8008415af4-0xffffff8008415b43 inclusive
// range: 0xffffff8008415b48-0xffffff8008415ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff80084153e8(long param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined8 *puVar18;
  long *plVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  int *piVar23;
  ulong uVar24;
  undefined1 *puVar25;
  uint uVar26;
  int *piVar27;
  undefined8 *puVar28;
  int *piVar29;
  int local_20 [4];
  long *local_10;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  plVar19 = *(long **)(param_1 + 200);
  piVar23 = (int *)((long)plVar19 + 0x6c);
  Hint_Prefetch(piVar23,2,0,1);
  do {
    iVar9 = *piVar23;
    if (iVar9 != 2) goto LAB_ffffff8008415444;
    cVar6 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar23,0x10);
    if (bVar8) {
      *piVar23 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  iVar9 = 2;
LAB_ffffff8008415444:
  if (iVar9 == 2) {
    return (int *)0xffffffffffffffd5;
  }
  plVar1 = plVar19 + 1;
  iVar9 = FUN_ffffff8008414038(plVar1,*(uint *)(param_1 + 0x40) & 0x800);
  if ((long)iVar9 < 0) {
    return (int *)(long)iVar9;
  }
  if (*(uint *)(plVar19 + 0xd) < 2) {
    if (param_3 < &DAT_00000010) {
      piVar23 = (int *)0xffffffffffffffea;
      goto LAB_ffffff8008415480;
    }
    piVar20 = (int *)FUN_ffffff8008412728(param_2,param_3);
    piVar23 = piVar20;
    if ((int *)0xfffffffffffff000 < piVar20) goto LAB_ffffff8008415480;
    if ((int)plVar19[0xd] != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd6a8);
      if ((*piVar20 == 2) && (param_3 == (int *)(ulong)(uint)piVar20[1])) {
        uVar26 = piVar20[2];
        uVar4 = piVar20[3];
        if ((uVar26 == 0) == (uVar4 == 0)) {
          uVar10 = (uint)*(ushort *)((long)plVar19 + 0x114);
          if (uVar10 <= uVar26) {
            if (*(ushort *)((long)plVar19 + 0x114) == 0) {
              FUN_ffffff8008151e68(piVar20);
LAB_ffffff80084158c8:
              uVar5 = *(ushort *)(plVar19 + 0x23);
              lVar15 = FUN_ffffff8008150d68((ulong)uVar5 * 0x68,0x24080c0);
              if (lVar15 != 0) {
                if (uVar5 != 0) {
                  puVar25 = (undefined1 *)((long)plVar19 + 0x105);
                  uVar26 = 1;
                  lVar21 = lVar15;
                  lVar22 = lVar15 + 0x60;
                  do {
                    *(long **)(lVar21 + 0x40) = plVar19;
                    FUN_ffffff8008071340
                              (lVar21,s__epfile_>mutex_ffffff80087cd6b8,&DAT_ffffff8008ad2078);
                    FUN_ffffff800806d8e8
                              (lVar21 + 0x28,s__epfile_>wait_ffffff80087cd6c8,&DAT_ffffff8008ad2078)
                    ;
                    if ((*(uint *)(plVar19 + 0x20) >> 4 & 1) == 0) {
                      FUN_ffffff800827cc18(lVar22,&DAT_ffffff80087cd6e0,uVar26);
                    }
                    else {
                      FUN_ffffff800827cc18(lVar22,s_ep_02x_ffffff80087cd6d8,*puVar25);
                    }
                    puVar25 = puVar25 + 1;
                    lVar16 = FUN_ffffff80084128c0(plVar19[0x26],lVar22,lVar21,&DAT_ffffff80086f6680)
                    ;
                    *(long *)(lVar21 + 0x50) = lVar16;
                    if (lVar16 == 0) {
                      FUN_ffffff8008411c30(lVar15,uVar26 - 1);
                      goto LAB_ffffff8008415a54;
                    }
                    uVar26 = uVar26 + 1;
                    lVar21 = lVar21 + 0x68;
                    lVar22 = lVar22 + 0x68;
                  } while (uVar26 <= uVar5);
                }
                *(undefined4 *)(plVar19 + 0xd) = 2;
                plVar19[0x2f] = lVar15;
                FUN_ffffff8008681908(plVar1);
                FUN_ffffff8008681820(&DAT_ffffff8008a5da20);
                lVar15 = plVar19[0x16];
                if (lVar15 == 0) {
                  FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
                  piVar23 = (int *)0xffffffffffffffea;
LAB_ffffff8008415a78:
                  *(undefined4 *)(plVar19 + 0xd) = 4;
                  return piVar23;
                }
                if (*(char *)(lVar15 + 10) != '\0') {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008415ae4);
                  (*pcVar7)();
                }
                *(long **)(lVar15 + 0x10) = plVar19;
                *(undefined1 *)(lVar15 + 10) = 1;
                if ((*(code **)(lVar15 + 0x30) == (code *)0x0) ||
                   (iVar9 = (**(code **)(lVar15 + 0x30))(plVar19), iVar9 == 0)) {
                  FUN_ffffff800826f480(0,plVar19 + 0x13);
                  FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
                }
                else {
                  FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
                  piVar23 = (int *)(long)iVar9;
                  if ((long)piVar23 < 0) goto LAB_ffffff8008415a78;
                }
                return param_3;
              }
LAB_ffffff8008415a54:
              *(undefined4 *)(plVar19 + 0xd) = 4;
              piVar23 = (int *)&DAT_fffffffffffffff4;
              goto LAB_ffffff8008415480;
            }
            uVar24 = (ulong)(uVar4 + 1);
            puVar12 = (undefined8 *)
                      FUN_ffffff8008150d68
                                ((ulong)uVar4 * 0x10 + uVar24 * 8 +
                                 (ulong)(uVar4 + uVar10 * uVar4) * 0x10,0x24000c0);
            if (puVar12 == (undefined8 *)0x0) {
              FUN_ffffff8008151e68(piVar20);
              piVar23 = (int *)&DAT_fffffffffffffff4;
              goto LAB_ffffff8008415480;
            }
            puVar3 = puVar12 + uVar24;
            puVar13 = puVar3;
            puVar18 = puVar12;
            uVar17 = uVar4;
            do {
              uVar17 = uVar17 - 1;
              *puVar18 = puVar13;
              puVar13 = (undefined8 *)((long)puVar13 + 0x10);
              puVar18 = puVar18 + 1;
            } while (uVar17 != 0);
            puVar13 = puVar12 + uVar24 + (ulong)uVar4 * 2;
            piVar23 = param_3 + -4;
            puVar12[(ulong)(uVar4 - 1) + 1] = 0;
            if ((int *)0x2 < piVar23) {
              puVar18 = puVar3;
              piVar14 = piVar20 + 4;
              do {
                piVar29 = (int *)((long)piVar14 + 2);
                iVar9 = *piVar14;
                piVar23 = (int *)((long)piVar23 + -2);
                puVar18[1] = puVar13;
                *(short *)puVar18 = (short)iVar9;
                puVar28 = puVar13;
                uVar17 = uVar10;
                do {
                  piVar14 = (int *)FUN_ffffff8008270c30(piVar29,piVar23);
                  bVar8 = piVar23 == piVar14;
                  piVar23 = (int *)((long)piVar23 + (-1 - (long)piVar14));
                  if (bVar8) goto LAB_ffffff8008415664;
                  uVar26 = uVar26 - 1;
                  if (uVar17 != 0) {
                    puVar28[1] = piVar29;
                    uVar17 = uVar17 - 1;
                    puVar28 = puVar28 + 2;
                  }
                  piVar29 = (int *)((long)piVar29 + (long)((long)piVar14 + 1));
                } while (uVar26 != 0);
                puVar13 = puVar28 + 2;
                *(undefined1 *)puVar28 = 0;
                puVar28[1] = 0;
                if (puVar3 + ((ulong)(uVar4 - 1) + 1) * 2 == puVar18 + 2) {
                  if (piVar23 == (int *)0x0) {
                    plVar19[0x24] = (long)piVar20;
                    plVar19[0x25] = (long)puVar12;
                    goto LAB_ffffff80084158c8;
                  }
                  break;
                }
                puVar18 = puVar18 + 2;
                piVar14 = piVar29;
              } while ((int *)0x2 < piVar23);
            }
LAB_ffffff8008415664:
            FUN_ffffff8008151e68(puVar12);
          }
        }
      }
      FUN_ffffff8008151e68(piVar20);
      piVar23 = (int *)0xffffffffffffffea;
      goto LAB_ffffff8008415480;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087cd690);
    if (param_3 == (int *)(ulong)(uint)piVar20[1]) {
      if (*piVar20 == 1) {
        piVar23 = piVar20 + 2;
        piVar14 = param_3 + -2;
        uVar26 = 3;
        goto LAB_ffffff80084156c8;
      }
      if (*piVar20 != 3) goto LAB_ffffff80084157d0;
      uVar26 = piVar20[2];
      *(uint *)(plVar19 + 0x20) = uVar26;
      if ((uVar26 & 0xffffff00) == 0) {
        if ((uVar26 >> 5 & 1) == 0) {
          piVar23 = piVar20 + 3;
          piVar14 = param_3 + -3;
LAB_ffffff80084156c8:
          lVar15 = 0;
          do {
            if ((1 << (ulong)((uint)lVar15 & 0x1f) & uVar26) == 0) {
              local_20[lVar15] = 0;
              piVar29 = piVar14;
              piVar27 = piVar23;
            }
            else {
              piVar29 = piVar14 + -1;
              if (piVar14 < &DAT_00000004) goto LAB_ffffff80084157d0;
              piVar27 = piVar23 + 1;
              local_20[lVar15] = *piVar23;
            }
            lVar15 = lVar15 + 1;
            piVar14 = piVar29;
            piVar23 = piVar27;
          } while (lVar15 != 3);
          if ((uVar26 >> 3 & 1) == 0) {
            iVar9 = 0;
          }
          else {
            if (piVar29 < &DAT_00000004) goto LAB_ffffff80084157d0;
            iVar9 = *piVar27;
            piVar29 = piVar29 + -1;
            piVar27 = piVar27 + 1;
          }
          lVar15 = 0;
          piVar23 = piVar27;
          local_10 = plVar19;
          do {
            if (*(int *)((long)local_20 + lVar15) != 0) {
              local_8 = 0;
              local_4 = 0;
              iVar11 = FUN_ffffff8008411440
                                 (*(int *)((long)local_20 + lVar15),piVar23,
                                  (ulong)piVar29 & 0xffffffff,FUN_ffffff8008412cf0,&local_10);
              if (iVar11 < 0) goto LAB_ffffff8008415b80;
              if ((*(ushort *)(plVar19 + 0x23) == 0) && (*(short *)((long)plVar19 + 0x116) == 0)) {
                *(short *)(plVar19 + 0x23) = (short)local_4;
                *(short *)((long)plVar19 + 0x116) = (short)local_8;
              }
              else if ((*(ushort *)(plVar19 + 0x23) != local_4) ||
                      (*(ushort *)((long)plVar19 + 0x116) != local_8)) goto LAB_ffffff80084157d0;
              piVar23 = (int *)((long)piVar23 + (long)iVar11);
              piVar29 = (int *)((long)piVar29 - (long)iVar11);
            }
            lVar15 = lVar15 + 4;
          } while (lVar15 != 0xc);
          if (iVar9 != 0) {
            iVar11 = FUN_ffffff8008411690
                               (iVar9,piVar23,(ulong)piVar29 & 0xffffffff,FUN_ffffff8008411130,
                                plVar19);
            if (iVar11 < 0) {
LAB_ffffff8008415b80:
              piVar23 = (int *)(long)iVar11;
              goto LAB_ffffff80084157d4;
            }
            piVar23 = (int *)((long)piVar23 + (long)iVar11);
            piVar29 = (int *)((long)piVar29 - (long)iVar11);
          }
          if (piVar27 == piVar23 || piVar29 != (int *)0x0) goto LAB_ffffff80084157d0;
          plVar19[0x17] = (long)piVar20;
          plVar19[0x18] = (long)piVar27;
          *(int *)(plVar19 + 0x19) = (int)piVar23 - (int)piVar27;
          *(int *)((long)plVar19 + 0xcc) = local_20[0];
          *(int *)(plVar19 + 0x1a) = local_20[1];
          *(int *)((long)plVar19 + 0xd4) = local_20[2];
          *(int *)(plVar19 + 0x1b) = iVar9;
        }
        else {
          uVar24 = FUN_ffffff80081ac160(piVar20[3]);
          plVar19[0x29] = uVar24;
          if (uVar24 < 0xfffffffffffff001) {
            piVar23 = piVar20 + 4;
            piVar14 = param_3 + -4;
            goto LAB_ffffff80084156c8;
          }
          piVar23 = (int *)(long)(int)uVar24;
          plVar19[0x29] = 0;
          FUN_ffffff8008151e68(piVar20);
          if ((long)piVar23 < 0) goto LAB_ffffff8008415480;
        }
        *(undefined4 *)(plVar19 + 0xd) = 1;
        piVar23 = param_3;
        goto LAB_ffffff8008415480;
      }
      piVar23 = (int *)0xffffffffffffffda;
    }
    else {
LAB_ffffff80084157d0:
      piVar23 = (int *)0xffffffffffffffea;
    }
LAB_ffffff80084157d4:
    FUN_ffffff8008151e68(piVar20);
    goto LAB_ffffff8008415480;
  }
  if (*(uint *)(plVar19 + 0xd) != 2) {
    piVar23 = (int *)0xffffffffffffffb3;
    goto LAB_ffffff8008415480;
  }
  plVar2 = plVar19 + 0x10;
  FUN_ffffff8008683ba8(plVar2);
  piVar23 = (int *)((long)plVar19 + 0x6c);
  Hint_Prefetch(piVar23,2,0,1);
  do {
    iVar9 = *piVar23;
    if (iVar9 != 2) goto LAB_ffffff80084154d8;
    cVar6 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar23,0x10);
    if (bVar8) {
      *piVar23 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  iVar9 = 2;
LAB_ffffff80084154d8:
  if (iVar9 == 0) {
    piVar23 = (int *)0x0;
    piVar20 = (int *)0xfffffffffffffffd;
LAB_ffffff80084154ec:
    FUN_ffffff8008684060(plVar2);
  }
  else {
    if (iVar9 == 2) {
      piVar23 = (int *)0x0;
      piVar20 = (int *)0xffffffffffffffd5;
      goto LAB_ffffff80084154ec;
    }
    if (-1 < (char)plVar19[0xf]) {
      FUN_ffffff8008684060(plVar2);
      piVar23 = (int *)0xfffffffffffffffd;
      if (*(short *)((long)plVar19 + 0x76) != 0) {
        FUN_ffffff8008408fd8(*(undefined8 *)(*plVar19 + 0x30));
        *(undefined4 *)((long)plVar19 + 0x6c) = 0;
        piVar23 = (int *)0xffffffffffffffcd;
      }
      goto LAB_ffffff8008415480;
    }
    piVar14 = (int *)(ulong)*(ushort *)((long)plVar19 + 0x7e);
    if (param_3 < (int *)(ulong)*(ushort *)((long)plVar19 + 0x7e)) {
      piVar14 = param_3;
    }
    FUN_ffffff8008684060(plVar2);
    piVar23 = (int *)FUN_ffffff8008412728(param_2,piVar14);
    if ((int *)0xfffffffffffff000 < piVar23) {
      goto LAB_ffffff8008415480;
    }
    FUN_ffffff8008683ba8(plVar2);
    piVar20 = (int *)((long)plVar19 + 0x6c);
    Hint_Prefetch(piVar20,2,0,1);
    do {
      iVar9 = *piVar20;
      if (iVar9 != 2) goto LAB_ffffff8008415858;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar8) {
        *piVar20 = 0;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    iVar9 = 2;
LAB_ffffff8008415858:
    piVar20 = (int *)0xffffffffffffffd5;
    if (iVar9 == 2) goto LAB_ffffff80084154ec;
    iVar9 = FUN_ffffff8008412468(plVar19,piVar23,piVar14);
    piVar20 = (int *)(long)iVar9;
  }
  FUN_ffffff8008151e68(piVar23);
  piVar23 = piVar20;
LAB_ffffff8008415480:
  FUN_ffffff8008681908(plVar1);
  return piVar23;
}

