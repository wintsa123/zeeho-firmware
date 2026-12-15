// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083db898
// address: 0xffffff80083db898
// body: available
// range: 0xffffff80083db898-0xffffff80083db9b3 inclusive
// range: 0xffffff80083db9b8-0xffffff80083dba43 inclusive
// range: 0xffffff80083dba48-0xffffff80083dbbeb inclusive
// range: 0xffffff80083dbbf0-0xffffff80083dbcdb inclusive
// range: 0xffffff80083dbce0-0xffffff80083dc03b inclusive
// range: 0xffffff80083dc040-0xffffff80083dc17b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083db898(long param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  uint *puVar18;
  long *plVar19;
  undefined1 uStack0000000000000000;
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  short local_86;
  char local_80 [128];
  
  FUN_ffffff8008014090();
  cVar7 = FUN_ffffff800802b418(0x18);
  if (cVar7 == '\0') {
    return -1;
  }
  lVar11 = FUN_ffffff80083da428(*(uint *)(**(long **)(param_1 + 0xf0) + 0x44) >> 0x14);
  if (lVar11 == 0) {
    return -0x13;
  }
  if (param_2 == 0x400c6f02) {
    lVar17 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffff3 < param_3;
    puVar1 = param_3 + 3;
    uVar16 = 0;
    if (!bVar6 || puVar1 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar17 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined4 *)0xffffffffffffffff;
    }
    lVar17 = -0xe;
    if (((CARRY8((ulong)puVar1,~uVar16) || CARRY8((long)puVar1 + ~uVar16,(ulong)bVar6)) &&
         puVar1 != (undefined4 *)(uVar16 + !bVar6)) ||
       ((lVar13 = FUN_ffffff800826f680(&local_98,param_3,0xc), lVar13 != 0 &&
        (FUN_ffffff8008270600(local_80 + (-0xc - lVar13),0,lVar13), (int)lVar13 != 0))))
    goto LAB_ffffff80083db98c;
    if (0 < (long)local_98) {
      if (-1 < (int)local_90) {
        lVar17 = -0x16;
        if (*(int *)(lVar11 + 0x75c) <= (int)local_90) goto LAB_ffffff80083db98c;
        plVar15 = (long *)FUN_ffffff80083ddc60
                                    (*(undefined4 *)(lVar11 + 0x318),(ulong)local_90 & 0xffffffff,3)
        ;
        if ((long *)0xfffffffffffff000 < plVar15) goto LAB_ffffff80083dbc00;
        uVar2 = *(uint *)(*plVar15 + 0x340);
        uVar16 = 0;
        if ((ulong)uVar2 != 0) {
          uVar16 = (ulong)((long)local_98 + (long)(int)uVar2 + -1) / (ulong)uVar2;
        }
        FUN_ffffff8008681820(lVar11 + 0x770);
        iVar10 = FUN_ffffff80083d8be8(plVar15,uVar16 & 0xffffffff);
        goto LAB_ffffff80083dbbd4;
      }
    }
    lVar17 = -0x16;
    goto LAB_ffffff80083db98c;
  }
  if (param_2 < 0x400c6f03) {
    if (param_2 != 0x40046f01) {
LAB_ffffff80083dba48:
      lVar17 = -0x19;
      goto LAB_ffffff80083db98c;
    }
    lVar17 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar1 = param_3 + 1;
    uVar16 = 0;
    if (!bVar6 || puVar1 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar17 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((long)puVar1 + ~uVar16,(ulong)bVar6) ||
        puVar1 == (undefined4 *)(uVar16 + !bVar6)) {
      if (((ulong)param_3 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (undefined4 *)0x0;
      }
      plVar15 = (long *)FUN_ffffff80083ddc60(*(undefined4 *)(lVar11 + 0x318),*param_3,3);
      if ((long *)0xfffffffffffff000 < plVar15) {
LAB_ffffff80083dbc00:
        lVar17 = (long)(int)plVar15;
        goto LAB_ffffff80083db98c;
      }
      FUN_ffffff8008681820(lVar11 + 0x770);
      iVar10 = FUN_ffffff80083d89c0(plVar15,0);
LAB_ffffff80083dbbd4:
      lVar17 = (long)iVar10;
      FUN_ffffff8008681908(lVar11 + 0x770);
      FUN_ffffff80083dd078(plVar15);
      goto LAB_ffffff80083db98c;
    }
    goto LAB_ffffff80083dba68;
  }
  if (param_2 != 0x40986f00) {
    if (param_2 != 0x51106f03) goto LAB_ffffff80083dba48;
    puVar12 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24000c0,0x1110);
    if (puVar12 == (uint *)0x0) {
      lVar17 = -0xc;
      goto LAB_ffffff80083db98c;
    }
    lVar17 = sp_el0;
    bVar6 = (undefined4 *)0xffffffffffffeeef < param_3;
    puVar1 = param_3 + 0x444;
    uVar16 = 0;
    if (!bVar6 || puVar1 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar17 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar16) || CARRY8((long)puVar1 + ~uVar16,(ulong)bVar6)) &&
        puVar1 != (undefined4 *)(uVar16 + !bVar6)) {
      FUN_ffffff8008270600(puVar12,0,0x1110);
    }
    else {
      lVar17 = FUN_ffffff800826f680(puVar12,param_3,0x1110);
      if ((lVar17 == 0) ||
         (FUN_ffffff8008270600((long)puVar12 + (0x1110 - lVar17),0,lVar17), (int)lVar17 == 0)) {
        uVar2 = *puVar12;
        if (uVar2 < 0x21) {
          if (uVar2 != 0) {
            iVar10 = 0;
            puVar18 = puVar12 + 6;
            do {
              lVar17 = (long)iVar10;
              iVar10 = iVar10 + 1;
              if (((int)puVar18[-2] < 0) || (*(int *)(lVar11 + 0x75c) <= (int)puVar18[-2]))
              goto LAB_ffffff80083dbe18;
              sVar4 = (short)puVar18[-1];
              if (sVar4 < 0) goto LAB_ffffff80083dbe18;
              if (0x7f < sVar4) {
                lVar17 = -0x24;
                goto LAB_ffffff80083dbe0c;
              }
              *(undefined1 *)((long)puVar12 + (long)(int)sVar4 + lVar17 * 0x88 + 0x18) = 0;
              iVar8 = FUN_ffffff8008270990(puVar18);
              if ((short)puVar18[-1] != iVar8) goto LAB_ffffff80083dbe18;
              puVar18 = puVar18 + 0x22;
            } while (iVar10 < (int)uVar2);
            puVar18 = puVar12 + 4;
            lVar13 = 0;
            while ((int)lVar13 < (int)(uVar2 - 1)) {
              iVar10 = (int)lVar13 + 1;
              if (iVar10 < (int)uVar2) {
                lVar17 = (long)iVar10;
                uVar3 = *puVar18;
                if (uVar3 == puVar12[lVar17 * 0x22 + 4]) {
LAB_ffffff80083dbe58:
                  lVar17 = -0x16;
                  FUN_ffffff80083e7c88(lVar11,s_duplicated_volume_id__d_ffffff80087c66d0,uVar3);
                  goto LAB_ffffff80083dbe0c;
                }
                iVar8 = iVar10;
                while( true ) {
                  iVar8 = iVar8 + 1;
                  iVar9 = FUN_ffffff8008270830
                                    (puVar12 + lVar13 * 0x22 + 6,puVar12 + lVar17 * 0x22 + 6);
                  lVar17 = (long)iVar8;
                  if (iVar9 == 0) {
                    lVar17 = -0x16;
                    FUN_ffffff80083e7c88
                              (lVar11,s_duplicated_volume_name___s__ffffff80087c66e8,
                               puVar12 + lVar13 * 0x22 + 6);
                    goto LAB_ffffff80083dbe0c;
                  }
                  if ((int)uVar2 <= iVar8) break;
                  if (puVar12[lVar17 * 0x22 + 4] == uVar3) goto LAB_ffffff80083dbe58;
                }
              }
              puVar18 = puVar18 + 0x22;
              lVar13 = (long)iVar10;
            }
            iVar10 = 0;
            local_98 = &local_98;
            local_90 = &local_98;
            do {
              sVar4 = (short)puVar12[(long)iVar10 * 0x22 + 5];
              uVar2 = puVar12[(long)iVar10 * 0x22 + 4];
              piVar14 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa0);
              if (piVar14 == (int *)0x0) {
                lVar17 = -0xc;
                goto LAB_ffffff80083dbf84;
              }
              plVar15 = (long *)FUN_ffffff80083ddc60(*(undefined4 *)(lVar11 + 0x318),uVar2,4);
              *(long **)(piVar14 + 0x22) = plVar15;
              if ((long *)0xfffffffffffff000 < plVar15) {
                lVar17 = (long)(int)plVar15;
                FUN_ffffff80083e7c88
                          (lVar11,s_cannot_open_volume__d__error__d_ffffff80087c6708,uVar2,
                           (ulong)plVar15 & 0xffffffff);
                FUN_ffffff8008151e68(piVar14);
                goto LAB_ffffff80083dbf84;
              }
              if (((int)sVar4 == *(int *)(*plVar15 + 0x360)) &&
                 (iVar8 = FUN_ffffff8008270110
                                    (*plVar15 + 0x364,puVar12 + (long)iVar10 * 0x22 + 6,(long)sVar4)
                 , iVar8 == 0)) {
                FUN_ffffff80083dd078(plVar15);
                FUN_ffffff8008151e68(piVar14);
              }
              else {
                *piVar14 = (int)sVar4;
                FUN_ffffff8008270300(piVar14 + 1,puVar12 + (long)iVar10 * 0x22 + 6,(long)sVar4);
                *(undefined8 **)(piVar14 + 0x24) = &local_98;
                *(long **)(piVar14 + 0x26) = local_90;
                plVar15 = (long *)(piVar14 + 0x24);
                *local_90 = (long)(piVar14 + 0x24);
                local_90 = plVar15;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)*puVar12);
            plVar15 = local_98;
            plVar19 = local_98;
            if (&local_98 != local_98) {
              for (; local_98 = plVar19, &local_98 != plVar15; plVar15 = (long *)*plVar15) {
                if (&local_98 != plVar19) {
                  lVar17 = plVar15[-0x12];
                  do {
                    if ((*(int *)(*(long *)plVar19[-1] + 0x360) == (int)lVar17) &&
                       (iVar10 = FUN_ffffff8008270110
                                           ((long)plVar15 + -0x8c,*(long *)plVar19[-1] + 0x364,
                                            (long)(int)lVar17), iVar10 == 0))
                    goto LAB_ffffff80083dc078;
                    plVar19 = (long *)*plVar19;
                  } while (&local_98 != plVar19);
                }
                uVar16 = FUN_ffffff80083ddcd0
                                   (*(undefined4 *)(lVar11 + 0x318),(long)plVar15 + -0x8c,3);
                if (uVar16 < 0xfffffffffffff001) {
                  lVar17 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa0);
                  if (lVar17 == 0) {
                    lVar17 = -0xc;
                    FUN_ffffff80083dd078(uVar16);
                    goto LAB_ffffff80083dbf84;
                  }
                  *(undefined4 *)(lVar17 + 0x84) = 1;
                  *(ulong *)(lVar17 + 0x88) = uVar16;
                  local_98[1] = lVar17 + 0x90;
                  *(long **)(lVar17 + 0x90) = local_98;
                  *(undefined8 **)(lVar17 + 0x98) = &local_98;
                  local_98 = (long *)(lVar17 + 0x90);
                }
                else {
                  lVar17 = (long)(int)uVar16;
                  if ((int)uVar16 != -0x13) {
                    FUN_ffffff80083e7c88
                              (lVar11,s_cannot_open_volume___s___error___ffffff80087c6728,
                               (long)plVar15 + -0x8c,uVar16 & 0xffffffff);
                    goto LAB_ffffff80083dbf84;
                  }
                }
LAB_ffffff80083dc078:
                plVar19 = local_98;
              }
              FUN_ffffff8008681820(lVar11 + 0x770);
              iVar10 = FUN_ffffff80083d8f28(lVar11,&local_98);
              lVar17 = (long)iVar10;
              FUN_ffffff8008681908(lVar11 + 0x770);
LAB_ffffff80083dbf84:
              plVar19 = (long *)*local_98;
              plVar15 = local_98;
              while (plVar5 = plVar19, &local_98 != plVar15) {
                FUN_ffffff80083dd078(plVar15[-1]);
                lVar13 = *plVar15;
                plVar19 = (long *)plVar15[1];
                *(long **)(lVar13 + 8) = plVar19;
                *plVar19 = lVar13;
                *plVar15 = (long)&DAT_dead000000000100;
                plVar15[1] = (long)&DAT_dead000000000200;
                FUN_ffffff8008151e68(plVar15 + -0x12);
                plVar19 = (long *)*plVar5;
                plVar15 = plVar5;
              }
              goto LAB_ffffff80083dbe0c;
            }
          }
          lVar17 = 0;
        }
        else {
LAB_ffffff80083dbe18:
          lVar17 = -0x16;
        }
LAB_ffffff80083dbe0c:
        FUN_ffffff8008151e68(puVar12);
        goto LAB_ffffff80083db98c;
      }
    }
    lVar17 = -0xe;
    FUN_ffffff8008151e68(puVar12);
    goto LAB_ffffff80083db98c;
  }
  lVar17 = sp_el0;
  bVar6 = (undefined4 *)0xffffffffffffff67 < param_3;
  puVar1 = param_3 + 0x26;
  uVar16 = 0;
  if (!bVar6 || puVar1 == (undefined4 *)0x0) {
    uVar16 = *(ulong *)(lVar17 + 8);
  }
  if (bVar6) {
    puVar1 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((long)puVar1 + ~uVar16,(ulong)bVar6) ||
      puVar1 == (undefined4 *)(uVar16 + !bVar6)) {
    lVar17 = FUN_ffffff800826f680(&local_98,param_3,0x98);
    if ((lVar17 == 0) ||
       (FUN_ffffff8008270600((long)&uStack0000000000000000 - lVar17,0,lVar17), (int)lVar17 == 0)) {
      if (((long)local_90 < 0) || ((((long)local_98 < 0 || (local_88 < 0)) || (local_86 < 0)))) {
LAB_ffffff80083dbb00:
        lVar17 = -0x16;
      }
      else {
        if ((int)local_98 < 0) {
          if ((int)local_98 == -1) goto LAB_ffffff80083dbae4;
          goto LAB_ffffff80083dbb00;
        }
        if (*(int *)(lVar11 + 0x75c) <= (int)local_98) goto LAB_ffffff80083dbb00;
LAB_ffffff80083dbae4:
        if (((local_98._4_4_ == 0 || local_90 == (long *)0x0) || (1 < ((int)local_88 - 3U & 0xff)))
           || ((*(int *)(lVar11 + 0x1240) < (int)local_98._4_4_ ||
               (((*(int *)(lVar11 + 0x1234) - 1U & local_98._4_4_) != 0 && local_98._4_4_ != 1 ||
                (local_80[0] == '\0' || local_86 == 0)))))) goto LAB_ffffff80083dbb00;
        lVar17 = -0x24;
        if (local_86 < 0x80) {
          iVar10 = FUN_ffffff8008270c30(local_80,(long)(local_86 + 1));
          if (local_86 == iVar10) {
            FUN_ffffff8008681820(lVar11 + 0x770);
            iVar10 = FUN_ffffff80083d83f8(lVar11,&local_98);
            lVar17 = (long)iVar10;
            FUN_ffffff8008681908(lVar11 + 0x770);
            if (iVar10 != 0) goto LAB_ffffff80083db98c;
            lVar17 = sp_el0;
            bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
            puVar1 = param_3 + 1;
            uVar16 = 0;
            if (!bVar6 || puVar1 == (undefined4 *)0x0) {
              uVar16 = *(ulong *)(lVar17 + 8);
            }
            if (bVar6) {
              puVar1 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((long)puVar1 + ~uVar16,(ulong)bVar6) ||
                puVar1 == (undefined4 *)(uVar16 + !bVar6)) {
              if (((ulong)param_3 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (undefined4 *)0x0;
              }
              *param_3 = (int)local_98;
              lVar17 = 0;
              goto LAB_ffffff80083db98c;
            }
            goto LAB_ffffff80083dba68;
          }
          goto LAB_ffffff80083dbb00;
        }
      }
      FUN_ffffff80083e7c88(lVar11,s_bad_volume_creation_request_ffffff80087c66b0);
      FUN_ffffff80083e8898(&local_98);
      goto LAB_ffffff80083db98c;
    }
  }
LAB_ffffff80083dba68:
  lVar17 = -0xe;
LAB_ffffff80083db98c:
  FUN_ffffff80083da158(lVar11);
  return lVar17;
}

