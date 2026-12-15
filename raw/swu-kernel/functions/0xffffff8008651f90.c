// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008651f90
// address: 0xffffff8008651f90
// body: available
// range: 0xffffff8008651f90-0xffffff8008651ff3 inclusive
// range: 0xffffff8008651ff8-0xffffff80086520bb inclusive
// range: 0xffffff80086520c0-0xffffff8008652183 inclusive
// range: 0xffffff8008652188-0xffffff80086525bb inclusive
// range: 0xffffff80086525c0-0xffffff80086525cb inclusive
// range: 0xffffff80086525d0-0xffffff8008652653 inclusive
// range: 0xffffff8008652658-0xffffff80086526c3 inclusive
// range: 0xffffff80086526cc-0xffffff80086529bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008651f90(long param_1,long param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  ushort *puVar17;
  int *piVar19;
  int *piVar18;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int local_34;
  undefined1 auStack_30 [8];
  ushort *local_28;
  long local_20;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar12 = *(ushort **)(param_3 + 0x150);
  if (puVar12 != (ushort *)0x0) {
    puVar17 = puVar12 + 2;
    uVar8 = (uint)*puVar12;
    if (uVar8 != 4) {
      if ((int)(uVar8 - 4) < 2) {
        return (long *)0xffffffffffffffea;
      }
      bVar1 = *(byte *)((long)puVar12 + 5);
      iVar7 = uVar8 - 6;
      if (iVar7 < (int)(uint)bVar1) {
        return (long *)0xffffffffffffffea;
      }
      while( true ) {
        iVar26 = iVar7 - (uint)bVar1;
        iVar7 = iVar26 + -2;
        puVar17 = (ushort *)((long)puVar17 + (long)(int)(bVar1 + 2));
        if (iVar26 == 0) break;
        if (iVar26 < 2) {
          return (long *)0xffffffffffffffea;
        }
        bVar1 = *(byte *)((long)puVar17 + 1);
        if (iVar7 < (int)(uint)bVar1) {
          return (long *)0xffffffffffffffea;
        }
      }
    }
  }
  if (*(long *)(param_3 + 0x160) == 0) {
    iVar7 = FUN_ffffff8008632188(param_1);
  }
  else {
    iVar7 = FUN_ffffff800863af20();
    if (iVar7 == 0) {
      return (long *)0xffffffffffffffea;
    }
  }
  lVar24 = (long)iVar7;
  puVar12 = *(ushort **)(param_3 + 0x168);
  if ((puVar12 == (ushort *)0x0) || (iVar7 = *puVar12 - 4, iVar7 < 4)) {
LAB_ffffff80086520c0:
    iVar26 = 0;
  }
  else {
    uVar2 = puVar12[2];
    uVar8 = (uint)uVar2;
    if ((uVar2 < 4) || (iVar7 < (int)(uint)uVar2)) goto LAB_ffffff80086520c0;
    puVar12 = puVar12 + 2;
    iVar26 = 0;
    do {
      iVar26 = iVar26 + 1;
      uVar8 = uVar8 + 3 & 0xfffffffc;
      iVar7 = iVar7 - uVar8;
      puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar8);
      if ((iVar7 < 4) || (uVar8 = (uint)*puVar12, uVar8 < 4)) break;
    } while ((int)uVar8 <= iVar7);
    if ((int)(uint)*(byte *)(param_1 + 0x51) < iVar26) {
      return (long *)0xffffffffffffffea;
    }
  }
  puVar12 = *(ushort **)(param_3 + 0x420);
  if ((((puVar12 == (ushort *)0x0) || (iVar7 = *puVar12 - 4, iVar7 < 4)) ||
      (uVar2 = puVar12[2], uVar2 < 4)) || (iVar7 < (int)(uint)uVar2)) {
    iVar25 = 0;
    local_34 = -300;
  }
  else {
    puVar17 = puVar12 + 2;
    local_34 = -300;
    iVar25 = 0;
    iVar9 = FUN_ffffff8008298710(auStack_30,2,puVar12 + 4,uVar2 - 4,&DAT_ffffff8008711118);
    while( true ) {
      if (iVar9 != 0) {
        return (long *)(long)iVar9;
      }
      if (local_28 == (ushort *)0x0) {
        if (local_20 != 0) {
          local_34 = *(int *)(local_20 + 4);
        }
      }
      else {
        iVar25 = iVar25 + 1;
      }
      uVar8 = *puVar17 + 3 & 0xfffffffc;
      iVar7 = iVar7 - uVar8;
      puVar17 = (ushort *)((long)puVar17 + (long)(int)uVar8);
      if (((iVar7 < 4) || (uVar2 = *puVar17, uVar2 < 4)) || (iVar7 < (int)(uint)uVar2)) break;
      iVar9 = FUN_ffffff8008298710(auStack_30,2,puVar17 + 2,uVar2 - 4,&DAT_ffffff8008711118);
    }
    if (iVar25 == 0 && local_34 != -300) {
      iVar25 = 1;
    }
    if ((int)(uint)*(byte *)(param_1 + 0x52) < iVar25) {
      return (long *)0xffffffffffffffea;
    }
  }
  if (*(ushort **)(param_3 + 0x150) == (ushort *)0x0) {
    uVar23 = 0;
  }
  else {
    uVar23 = (ulong)(int)(**(ushort **)(param_3 + 0x150) - 4);
    if (*(ushort *)(param_1 + 0x56) < uVar23) {
      return (long *)0xffffffffffffffea;
    }
  }
  puVar12 = *(ushort **)(param_3 + 0x708);
  if (puVar12 == (ushort *)0x0) {
    if (*(long *)(param_3 + 0x3b8) == 0) {
      return (long *)0xffffffffffffffea;
    }
    uVar8 = 1;
  }
  else {
    if (*(long *)(param_3 + 0x3b8) != 0) {
      return (long *)0xffffffffffffffea;
    }
    iVar7 = *puVar12 - 4;
    if (iVar7 < 4) {
      return (long *)0xffffffffffffffea;
    }
    uVar2 = puVar12[2];
    uVar10 = (uint)uVar2;
    if (uVar2 < 4) {
      return (long *)0xffffffffffffffea;
    }
    if (iVar7 < (int)(uint)uVar2) {
      return (long *)0xffffffffffffffea;
    }
    puVar12 = puVar12 + 2;
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      uVar10 = uVar10 + 3 & 0xfffffffc;
      iVar7 = iVar7 - uVar10;
      puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar10);
      if ((iVar7 < 4) || (uVar10 = (uint)*puVar12, uVar10 < 4)) break;
    } while ((int)uVar10 <= iVar7);
    if (uVar8 == 0) {
      return (long *)0xffffffffffffffea;
    }
  }
  if (*(uint *)(param_1 + 0x58) < uVar8) {
    return (long *)0xffffffffffffffea;
  }
  lVar16 = (long)iVar26 * 0x21;
  lVar13 = (long)(int)uVar8 * 8;
  plVar14 = (long *)FUN_ffffff8008150d68
                              (lVar24 * 8 + 0x90 + lVar16 + (long)iVar25 * 0x28 + lVar13 + uVar23,
                               0x24080c0);
  if (plVar14 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  if (iVar26 == 0) {
    *(undefined4 *)(plVar14 + 1) = 0;
    if (uVar23 == 0) goto LAB_ffffff80086522a0;
    plVar15 = plVar14 + lVar24 + 0x12;
    plVar14[3] = (long)plVar15;
  }
  else {
    *(int *)(plVar14 + 1) = iVar26;
    *plVar14 = (long)(plVar14 + lVar24 + 0x12);
    if (uVar23 == 0) {
LAB_ffffff80086522a0:
      plVar15 = (long *)plVar14[3];
    }
    else {
      plVar15 = (long *)((long)(plVar14 + lVar24 + 0x12) + lVar16);
      plVar14[3] = (long)plVar15;
    }
  }
  if (iVar25 == 0) {
    *(undefined4 *)(plVar14 + 7) = 0;
    if (plVar15 == (long *)0x0) {
      if (iVar26 == 0) {
        plVar14[9] = (long)(plVar14 + lVar24 + 0x12);
      }
      else {
        plVar14[9] = *plVar14 + lVar16;
      }
    }
    else {
      plVar14[9] = (long)plVar15 + uVar23;
    }
  }
  else {
    if (plVar15 == (long *)0x0) {
      if (iVar26 == 0) {
        plVar15 = plVar14 + lVar24 + 0x12;
        plVar14[6] = (long)plVar15;
      }
      else {
        plVar15 = (long *)(*plVar14 + lVar16);
        plVar14[6] = (long)plVar15;
      }
    }
    else {
      plVar15 = (long *)((long)plVar15 + uVar23);
      plVar14[6] = (long)plVar15;
    }
    *(int *)(plVar14 + 7) = iVar25;
    plVar14[9] = (long)(plVar15 + (long)iVar25 * 5);
  }
  puVar12 = *(ushort **)(param_3 + 0x160);
  *(uint *)(plVar14 + 10) = uVar8;
  if (puVar12 == (ushort *)0x0) {
    plVar15 = (long *)(param_1 + 0xf8);
    iVar7 = 0;
    do {
      plVar22 = (long *)*plVar15;
      if ((plVar22 != (long *)0x0) && (iVar9 = *(int *)((long)plVar22 + 0x14), 0 < iVar9)) {
        uVar20 = 0;
        do {
          uVar3 = uVar20 << 6;
          uVar4 = uVar20 >> 0x1f;
          uVar10 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar10;
          lVar24 = *plVar22 + (-uVar4 & 0xffffffc000000000 | uVar3);
          if ((*(uint *)(lVar24 + 8) & 1) == 0) {
            plVar14[(long)iVar7 + 0x12] = lVar24;
            iVar7 = iVar7 + 1;
            iVar9 = *(int *)((long)plVar22 + 0x14);
          }
        } while ((int)uVar10 < iVar9);
      }
      plVar15 = plVar15 + 1;
    } while (plVar15 != (long *)(param_1 + 0x110));
LAB_ffffff8008652354:
    if (iVar7 != 0) {
      *(int *)((long)plVar14 + 0xc) = iVar7;
      if (iVar26 != 0) {
        puVar17 = *(ushort **)(param_3 + 0x168);
        puVar12 = puVar17 + 2;
        iVar7 = *puVar17 - 4;
        if (((3 < iVar7) && (uVar2 = puVar17[2], 3 < uVar2)) && ((int)(uint)uVar2 <= iVar7)) {
          iVar26 = uVar2 - 4;
          if (iVar26 < 0x21) {
            iVar9 = 0;
            do {
              lVar24 = (long)iVar9;
              iVar9 = iVar9 + 1;
              *(char *)(*plVar14 + lVar24 * 0x21 + 0x20) = (char)iVar26;
              FUN_ffffff8008270300(*plVar14 + lVar24 * 0x21,puVar12 + 2,(long)(int)(*puVar12 - 4));
              uVar10 = *puVar12 + 3 & 0xfffffffc;
              iVar7 = iVar7 - uVar10;
              puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar10);
              if (iVar7 < 4) goto LAB_ffffff8008652418;
              uVar2 = *puVar12;
              if ((uVar2 < 4) || (iVar26 = uVar2 - 4, iVar7 < (int)(uint)uVar2))
              goto LAB_ffffff8008652418;
            } while (iVar26 < 0x21);
          }
          goto LAB_ffffff8008652678;
        }
      }
LAB_ffffff8008652418:
      puVar12 = *(ushort **)(param_3 + 0x420);
      if (puVar12 == (ushort *)0x0) {
        *(undefined4 *)((long)plVar14 + 0x3c) = 0xfffffed4;
      }
      else {
        puVar17 = puVar12 + 2;
        iVar7 = *puVar12 - 4;
        if (((iVar7 < 4) || (puVar12[2] < 4)) || (uVar10 = (uint)puVar12[2], iVar7 < (int)uVar10)) {
          bVar6 = true;
        }
        else {
          iVar26 = 0;
          do {
            lVar24 = (long)iVar26 * 0x28;
            iVar11 = FUN_ffffff8008298710(auStack_30,2,puVar17 + 2,uVar10 - 4,&DAT_ffffff8008711118)
            ;
            puVar12 = local_28;
            iVar9 = iVar26 + 1;
            if (iVar11 != 0) goto LAB_ffffff80086527b0;
            if (local_28 != (ushort *)0x0) {
              if (iVar25 <= iVar26) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80086526c4);
                (*pcVar5)();
              }
              if (0x20 < (int)(*local_28 - 4)) goto LAB_ffffff8008652678;
              FUN_ffffff8008270300(plVar14[6] + lVar24,local_28 + 2,(long)(int)(*local_28 - 4));
              *(char *)(plVar14[6] + lVar24 + 0x20) = (char)*puVar12 + -4;
              *(int *)(plVar14[6] + lVar24 + 0x24) = local_34;
              if (local_20 != 0) {
                *(undefined4 *)(plVar14[6] + lVar24 + 0x24) = *(undefined4 *)(local_20 + 4);
              }
            }
            uVar10 = *puVar17 + 3 & 0xfffffffc;
            iVar7 = iVar7 - uVar10;
            puVar17 = (ushort *)((long)puVar17 + (long)(int)uVar10);
          } while (((3 < iVar7) && (3 < *puVar17)) &&
                  (uVar10 = (uint)*puVar17, iVar26 = iVar9, (int)uVar10 <= iVar7));
          bVar6 = iVar9 == 0;
        }
        if ((bool)(bVar6 & iVar25 != 0)) {
          *(int *)(plVar14[6] + 0x24) = local_34;
          *(undefined4 *)((long)plVar14 + 0x3c) = 0x7fffffff;
        }
        else {
          *(undefined4 *)((long)plVar14 + 0x3c) = 0x7fffffff;
          if (iVar25 == 0) goto LAB_ffffff8008652740;
        }
        iVar7 = 0x7fffffff;
        piVar18 = (int *)(plVar14[6] + 0x24);
        do {
          piVar19 = piVar18 + 10;
          if (*piVar18 < iVar7) {
            iVar7 = *piVar18;
          }
          *(int *)((long)plVar14 + 0x3c) = iVar7;
          piVar18 = piVar19;
        } while ((int *)(plVar14[6] + (ulong)(iVar25 - 1) * 0x28 + 0x4c) != piVar19);
      }
LAB_ffffff8008652740:
      if (uVar23 != 0) {
        lVar24 = *(long *)(param_3 + 0x150);
        plVar14[4] = uVar23;
        FUN_ffffff8008270300(plVar14[3],lVar24 + 4,uVar23);
      }
      if (*(long *)(param_3 + 0x4f0) == 0) {
LAB_ffffff800865281c:
        if (*(long *)(param_3 + 0x6e0) != 0) {
          *(undefined4 *)(plVar14 + 8) = *(undefined4 *)(*(long *)(param_3 + 0x6e0) + 4);
        }
        puVar12 = *(ushort **)(param_3 + 0x708);
        if (puVar12 == (ushort *)0x0) {
          if ((*(long *)(param_3 + 0x3b8) != 0) &&
             (uVar8 = *(uint *)(*(long *)(param_3 + 0x3b8) + 4), uVar8 != 0)) {
            *(int *)plVar14[9] = (int)(((ulong)uVar8 + 999) / 1000);
            uVar8 = *(uint *)plVar14[9];
            if (uVar8 != 0) {
              if (*(uint *)(param_1 + 0x5c) < uVar8) {
                *(uint *)plVar14[9] = *(uint *)(param_1 + 0x5c);
              }
              goto LAB_ffffff8008652870;
            }
          }
        }
        else {
          puVar17 = puVar12 + 2;
          iVar7 = *puVar12 - 4;
          if (((iVar7 < 4) || (puVar12[2] < 4)) || (iVar7 < (int)(uint)puVar12[2])) {
            lVar24 = plVar14[9];
          }
          else {
            lVar16 = 0;
            do {
              if (lVar16 == (int)uVar8) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80086529a8);
                (*pcVar5)();
              }
              iVar11 = FUN_ffffff8008298710
                                 (auStack_18,2,puVar17 + 2,*puVar17 - 4,&DAT_ffffff8008711108);
              if (iVar11 != 0) goto LAB_ffffff80086527b0;
              if (local_10 == 0) goto LAB_ffffff80086529a8;
              lVar21 = lVar16 * 8;
              *(undefined4 *)(plVar14[9] + lVar21) = *(undefined4 *)(local_10 + 4);
              lVar24 = plVar14[9];
              if ((*(uint *)(lVar24 + lVar21) == 0) ||
                 (*(uint *)(param_1 + 0x5c) < *(uint *)(lVar24 + lVar21)))
              goto LAB_ffffff80086529a8;
              if (local_8 == 0) {
                if ((int)lVar16 < (int)(uVar8 - 1)) goto LAB_ffffff80086529a8;
              }
              else {
                *(undefined4 *)(lVar24 + lVar21 + 4) = *(undefined4 *)(local_8 + 4);
                lVar24 = plVar14[9];
                uVar10 = *(uint *)(lVar24 + lVar21 + 4);
                if ((uVar10 == 0) || (*(uint *)(param_1 + 0x60) < uVar10))
                goto LAB_ffffff80086529a8;
              }
              uVar10 = *puVar17 + 3 & 0xfffffffc;
              iVar7 = iVar7 - uVar10;
              puVar17 = (ushort *)((long)puVar17 + (long)(int)uVar10);
            } while ((3 < iVar7) &&
                    ((3 < *puVar17 && (lVar16 = lVar16 + 1, (int)(uint)*puVar17 <= iVar7))));
          }
          if (*(int *)(lVar24 + lVar13 + -4) == 0) {
LAB_ffffff8008652870:
            plVar14[0xe] = DAT_ffffff80089b6a80;
            return plVar14;
          }
        }
LAB_ffffff80086529a8:
        iVar11 = -0x16;
LAB_ffffff80086527b0:
        plVar15 = (long *)(long)iVar11;
      }
      else {
        uVar10 = *(uint *)(*(long *)(param_3 + 0x4f0) + 4);
        *(uint *)(plVar14 + 5) = uVar10;
        if (((uVar10 & 1) != 0) && ((*(uint *)(param_1 + 0x3c) >> 6 & 1) == 0))
        goto LAB_ffffff8008652788;
        if ((uVar10 >> 3 & 1) == 0) goto LAB_ffffff800865281c;
        if (param_2 == 0) {
          if (*(int *)(param_1 + 0x3c) < 0) goto LAB_ffffff800865279c;
        }
        else if ((*(uint *)(param_1 + 0x3c) >> 0x1e & 1) != 0) {
          plVar15 = (long *)0xffffffffffffffa1;
          if (*(long *)(param_2 + 0xd0) != 0) goto LAB_ffffff800865267c;
LAB_ffffff800865279c:
          iVar11 = FUN_ffffff80086784fc(param_3,(long)plVar14 + 0x54,(long)plVar14 + 0x5a);
          if (iVar11 == 0) goto LAB_ffffff800865281c;
          goto LAB_ffffff80086527b0;
        }
LAB_ffffff8008652788:
        plVar15 = (long *)0xffffffffffffffa1;
      }
      goto LAB_ffffff800865267c;
    }
  }
  else {
    iVar9 = *puVar12 - 4;
    if (((3 < iVar9) && (3 < puVar12[2])) && ((int)(uint)puVar12[2] <= iVar9)) {
      puVar12 = puVar12 + 2;
      iVar7 = 0;
      do {
        lVar16 = FUN_ffffff8008631b98(param_1,*(undefined4 *)(puVar12 + 2));
        lVar24 = (long)iVar7;
        if (lVar16 == 0) goto LAB_ffffff8008652678;
        if ((*(uint *)(lVar16 + 8) & 1) == 0) {
          iVar7 = iVar7 + 1;
          plVar14[lVar24 + 0x12] = lVar16;
        }
        uVar10 = *puVar12 + 3 & 0xfffffffc;
        iVar9 = iVar9 - uVar10;
        puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar10);
      } while (((3 < iVar9) && (3 < *puVar12)) && ((int)(uint)*puVar12 <= iVar9));
      goto LAB_ffffff8008652354;
    }
  }
LAB_ffffff8008652678:
  plVar15 = (long *)0xffffffffffffffea;
LAB_ffffff800865267c:
  FUN_ffffff8008151e68(plVar14);
  return plVar15;
}

