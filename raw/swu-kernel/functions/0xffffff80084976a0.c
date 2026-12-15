// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084976a0
// address: 0xffffff80084976a0
// body: available
// range: 0xffffff80084976a0-0xffffff8008497833 inclusive
// range: 0xffffff8008497838-0xffffff80084978eb inclusive
// range: 0xffffff80084978f0-0xffffff8008497a23 inclusive
// range: 0xffffff8008497a28-0xffffff8008497abb inclusive
// range: 0xffffff8008497ac0-0xffffff8008497b2b inclusive
// range: 0xffffff8008497b30-0xffffff8008497c4b inclusive
// range: 0xffffff8008497c50-0xffffff8008497c63 inclusive
// range: 0xffffff8008497c68-0xffffff8008497c7b inclusive
// range: 0xffffff8008497c80-0xffffff8008497e2b inclusive
// range: 0xffffff8008497e30-0xffffff8008497fab inclusive
// range: 0xffffff8008497fb0-0xffffff800849821b inclusive
// range: 0xffffff8008498220-0xffffff800849824b inclusive
// range: 0xffffff8008498250-0xffffff80084983cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80084976a0(long param_1,long *param_2,uint param_3,uint *param_4)

{
  undefined2 *puVar1;
  uint *puVar2;
  ulong *puVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined2 *puVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  undefined4 uVar18;
  long lVar19;
  long *plVar20;
  undefined4 local_28 [2];
  undefined8 local_20;
  code *pcStack_18;
  
  FUN_ffffff8008014090();
  if (param_3 == 0x40044145) {
    if (*(char *)(*param_2 + 0x6d9) == '\0') {
      uVar9 = daif;
      daif = uVar9 | 0x80;
    }
    FUN_ffffff8008494948(param_2);
    uVar9 = FUN_ffffff8008494378(&DAT_ffffff80086fdc30,param_2,(ulong)param_4 & 0xffffffff);
    FUN_ffffff8008494a40(param_2);
    if (*(char *)(*param_2 + 0x6d9) == '\0') {
      uVar8 = daif;
      daif = uVar8 & 0xffffffffffffff7f;
      return uVar9 & 0xffffffff;
    }
    return uVar9 & 0xffffffff;
  }
  if (param_3 < 0x40044146) {
    if (param_3 == 0x4143) {
      uVar6 = FUN_ffffff8008495b70(param_2);
LAB_ffffff8008497fb8:
      return (ulong)uVar6;
    }
    if (param_3 < 0x4144) {
      if (param_3 != 0x4140) {
        if (0x4140 < param_3) {
          if (param_3 == 0x4141) {
            uVar9 = FUN_ffffff80084942d0(&DAT_ffffff80086fdd30,param_2,0);
            return uVar9 & 0xffffffff;
          }
          if (param_3 == 0x4142) {
            uVar9 = FUN_ffffff8008495af0(&DAT_ffffff80086fdd50,param_2,3);
            return uVar9 & 0xffffffff;
          }
          return 0xffffffe7;
        }
        if (param_3 != 0x4112) {
          if (param_3 == 0x4122) {
            uVar9 = FUN_ffffff80084951e8(param_2);
            return uVar9 & 0xffffffff;
          }
          return 0xffffffe7;
        }
        if ((param_2 == (long *)0x0) || (lVar10 = param_2[0x23], lVar10 == 0)) {
          return 0xfffffffa;
        }
        if (*(char *)(*param_2 + 0x6d9) == '\0') {
          uVar9 = daif;
          daif = uVar9 | 0x80;
        }
        FUN_ffffff8008494948(param_2);
        if (**(int **)(lVar10 + 0x100) - 1U < 2) {
          FUN_ffffff8008494a40(param_2);
          if (*(char *)(*param_2 + 0x6d9) == '\0') {
            uVar9 = daif;
            daif = uVar9 & 0xffffffffffffff7f;
          }
          if (*(int *)((long)param_2 + 0x1a4) == 0) {
            if (*(code **)(param_2[0x22] + 0x20) == (code *)0x0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (**(code **)(param_2[0x22] + 0x20))(param_2);
              uVar9 = uVar9 & 0xffffffff;
            }
            FUN_ffffff8008494af0(param_2,0);
            FUN_ffffff80080746f8(param_2 + 8);
            return uVar9;
          }
        }
        else {
          FUN_ffffff8008494a40(param_2);
          if (*(char *)(*param_2 + 0x6d9) == '\0') {
            uVar9 = daif;
            daif = uVar9 & 0xffffffffffffff7f;
            return 0xffffffb3;
          }
        }
        return 0xffffffb3;
      }
      lVar10 = *(long *)*param_2;
      if (param_1 == 0) {
        uVar18 = (undefined4)param_2[0x35];
      }
      else {
        uVar18 = *(undefined4 *)(param_1 + 0x40);
      }
      lVar17 = lVar10 + 0x808;
      FUN_ffffff8008681820(lVar17);
      uVar6 = FUN_ffffff8008485310(lVar10,0);
      uVar9 = (ulong)uVar6;
      if (-1 < (int)uVar6) {
        uVar9 = FUN_ffffff80084942d0(&DAT_ffffff80086fdd10,param_2,uVar18);
        uVar9 = uVar9 & 0xffffffff;
      }
    }
    else if (param_3 == 0x4148) {
      lVar19 = param_2[0x23];
      lVar10 = *(long *)*param_2;
      lVar17 = lVar10 + 0x808;
      FUN_ffffff8008681820(lVar17);
      if (**(int **)(lVar19 + 0x100) == 7) {
        uVar6 = FUN_ffffff8008485310(lVar10,0);
        uVar9 = (ulong)uVar6;
        if ((int)uVar6 < 0) goto LAB_ffffff80084979fc;
      }
      if (*(char *)(*param_2 + 0x6d9) == '\0') {
        uVar9 = daif;
        daif = uVar9 | 0x80;
      }
      FUN_ffffff8008494948(param_2);
      iVar7 = **(int **)(lVar19 + 0x100);
      if (iVar7 == 3) {
        uVar6 = FUN_ffffff8008494378(&DAT_ffffff80086fdbf0,param_2,4);
      }
      else {
        uVar6 = 0;
        if (iVar7 != 4) {
          uVar6 = 0xffffffb3;
        }
      }
      uVar9 = (ulong)uVar6;
      FUN_ffffff8008494a40(param_2);
      if (*(char *)(*param_2 + 0x6d9) == '\0') {
        uVar8 = daif;
        daif = uVar8 & 0xffffffffffffff7f;
      }
    }
    else {
      if (0x4148 < param_3) {
        if (param_3 != 0x40044102) {
          if (param_3 != 0x40044103) {
            if (param_3 == 0x4161) {
              uVar9 = FUN_ffffff8008493888(param_2);
              return uVar9 & 0xffffffff;
            }
            return 0xffffffe7;
          }
          lVar10 = sp_el0;
          bVar4 = (uint *)0xfffffffffffffffb < param_4;
          puVar2 = param_4 + 1;
          uVar9 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar9 = *(ulong *)(lVar10 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
              puVar2 != (uint *)(uVar9 + !bVar4)) {
            return 0xfffffff2;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (uint *)0x0;
          }
          if (2 < *param_4) {
            return 0xffffffea;
          }
          *(uint *)(param_2[0x23] + 0x2b4) = *param_4;
        }
        return 0;
      }
      if (param_3 == 0x4144) {
        lVar10 = param_2[0x23];
        lVar19 = *(long *)*param_2;
        if (**(int **)(lVar10 + 0x100) == 0) {
          return 0xffffffb3;
        }
        lVar17 = lVar19 + 0x808;
        FUN_ffffff8008681820(lVar17);
        if (**(int **)(lVar10 + 0x100) == 7) {
          uVar6 = FUN_ffffff8008485310(lVar19,0);
          uVar9 = (ulong)uVar6;
          if ((int)uVar6 < 0) goto LAB_ffffff80084979fc;
        }
        if (param_1 == 0) {
          uVar6 = *(uint *)(param_2 + 0x35) >> 0xb & 1;
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x40) >> 0xb;
        }
        FUN_ffffff8008681d60(&DAT_ffffff8008a66d18);
        if (*(char *)(*param_2 + 0x6d9) == '\0') {
          uVar9 = daif;
          daif = uVar9 | 0x80;
        }
        FUN_ffffff8008494948(param_2);
        if (**(int **)(lVar10 + 0x100) == 6) {
          FUN_ffffff8008494378(&DAT_ffffff80086fdc30,param_2,0);
        }
        uVar5 = FUN_ffffff8008494378(&DAT_ffffff80086fdd90,param_2,0);
        uVar9 = (ulong)uVar5;
        if (-1 < (int)uVar5) {
          if ((uVar6 & 1) == 0) {
            do {
              puVar3 = (ulong *)sp_el0;
              if ((*puVar3 & 1) != 0) {
                uVar9 = 0xfffffe00;
                goto LAB_ffffff8008497d78;
              }
              plVar20 = *(long **)(param_2[0x32] + 0x30);
              while( true ) {
                if ((long *)(param_2[0x32] + 0x30) == plVar20) goto LAB_ffffff8008497d78;
                if ((*(int *)((long)plVar20 + -0xfc) == 0) &&
                   (lVar10 = plVar20[-4], **(int **)(lVar10 + 0x100) == 5)) break;
                plVar20 = (long *)*plVar20;
              }
              if (lVar10 == 0) goto LAB_ffffff8008497d78;
              local_28[0] = 0;
              local_20 = sp_el0;
              pcStack_18 = FUN_ffffff8008050418;
              FUN_ffffff800806d920(lVar10 + 0x118,local_28);
              FUN_ffffff8008494a40(param_2);
              if (*(char *)(*param_2 + 0x6d9) == '\0') {
                uVar8 = daif;
                daif = uVar8 & 0xffffffffffffff7f;
              }
              FUN_ffffff8008071a08(&DAT_ffffff8008a66d18);
              FUN_ffffff8008681908(lVar17);
              uVar12 = 0x7fffffffffffffff;
              if ((*(byte *)(lVar10 + 0xac) & 1) == 0) {
                uVar6 = *(uint *)(lVar10 + 100);
                uVar12 = 0x9c4;
                if (uVar6 != 0) {
                  uVar8 = 0;
                  if ((ulong)uVar6 != 0) {
                    uVar8 = (ulong)(*(long *)(lVar10 + 0x70) << 1) / (ulong)uVar6;
                  }
                  if ((long)uVar8 < 10) {
                    uVar8 = 10;
                  }
                  uVar12 = FUN_ffffff800808f218((int)uVar8 * 1000);
                }
              }
              lVar13 = FUN_ffffff8008682fd0(uVar12);
              FUN_ffffff8008681820(lVar17);
              FUN_ffffff8008681d60(&DAT_ffffff8008a66d18);
              if (*(char *)(*param_2 + 0x6d9) == '\0') {
                uVar8 = daif;
                daif = uVar8 | 0x80;
              }
              FUN_ffffff8008494948(param_2);
              FUN_ffffff800806da00(lVar10 + 0x118,local_28);
              if (*(int *)(lVar19 + 0x51c) != 0) {
                uVar9 = 0xffffffed;
                goto LAB_ffffff8008497d78;
              }
            } while (lVar13 != 0);
            uVar9 = 0xffffffaa;
            if (**(int **)(param_2[0x23] + 0x100) != 7) {
              uVar9 = 0xfffffffb;
              FUN_ffffff8008494378(&DAT_ffffff80086fdbf0,param_2,1);
            }
          }
          else {
            uVar9 = 0xfffffff5;
          }
        }
LAB_ffffff8008497d78:
        FUN_ffffff8008494a40(param_2);
        if (*(char *)(*param_2 + 0x6d9) == '\0') {
          uVar8 = daif;
          daif = uVar8 & 0xffffffffffffff7f;
        }
        FUN_ffffff8008071a08(&DAT_ffffff8008a66d18);
      }
      else {
        if (param_3 != 0x4147) {
          return 0xffffffe7;
        }
        lVar10 = *(long *)*param_2;
        lVar17 = lVar10 + 0x808;
        FUN_ffffff8008681820(lVar17);
        uVar6 = FUN_ffffff8008485310(lVar10,0);
        uVar9 = (ulong)uVar6;
        if (-1 < (int)uVar6) {
          uVar9 = FUN_ffffff8008495af0(&DAT_ffffff80086fdd70,param_2,0);
          uVar9 = uVar9 & 0xffffffff;
        }
      }
    }
LAB_ffffff80084979fc:
    FUN_ffffff8008681908(lVar17);
    return uVar9;
  }
  if (param_3 == 0xc0884113) {
    uVar9 = FUN_ffffff8008496638(param_2,param_4);
    return uVar9 & 0xffffffff;
  }
  if (param_3 < 0xc0884114) {
    if (param_3 == 0x80084121) {
      uVar9 = FUN_ffffff80084954b8(param_2,param_4);
      return uVar9 & 0xffffffff;
    }
    if (param_3 < 0x80084122) {
      if (param_3 == 0x40044160) {
        uVar8 = FUN_ffffff800817c7b8((ulong)param_4 & 0xffffffff);
        uVar9 = uVar8 & 0xfffffffffffffffc;
        if (uVar9 == 0) {
          return 0xffffffb3;
        }
        if (((**(ushort **)(uVar9 + 0x20) & 0xf000) == 0x2000) &&
           (uVar6 = *(uint *)(*(ushort **)(uVar9 + 0x20) + 0x22),
           _DAT_ffffff8008ad57e8 == uVar6 >> 0x14)) {
          uVar6 = uVar6 & 0xfffff;
          lVar10 = FUN_ffffff8008483c48(uVar6,0x10);
          if ((lVar10 == 0) && (lVar10 = FUN_ffffff8008483c48(uVar6,0x18), lVar10 == 0)) {
            uVar16 = 0xffffffb3;
          }
          else {
            plVar20 = (long *)**(undefined8 **)(uVar9 + 200);
            puVar11 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x48);
            if (puVar11 == (undefined2 *)0x0) {
              uVar16 = 0xfffffff4;
            }
            else {
              while (iVar7 = FUN_ffffff80080719a8(&DAT_ffffff8008a66d18), iVar7 == 0) {
                FUN_ffffff80080928a0(1);
              }
              uVar16 = 0xffffffb3;
              FUN_ffffff8008683d88(0xffffff8008ad5b58);
              if ((((**(int **)(param_2[0x23] + 0x100) != 0) &&
                   (**(int **)(param_2[0x23] + 0x100) == **(int **)(plVar20[0x23] + 0x100))) &&
                  (*(char *)(*param_2 + 0x6d9) == *(char *)(*plVar20 + 0x6d9))) &&
                 (uVar16 = 0xffffff8e, (long *)plVar20[0x32] == plVar20 + 0x29)) {
                plVar14 = (long *)param_2[0x32];
                if (plVar14 == param_2 + 0x29) {
                  puVar1 = puVar11 + 4;
                  *puVar11 = 0;
                  puVar11[1] = 0;
                  param_2[0x32] = (long)puVar11;
                  puVar11 = (undefined2 *)0x0;
                  FUN_ffffff8008071340
                            (puVar1,s__substream_>group_>mutex_ffffff80087de588,
                             &DAT_ffffff8008ad5b60);
                  lVar10 = param_2[0x32];
                  *(long *)(lVar10 + 0x38) = lVar10 + 0x30;
                  *(long *)(lVar10 + 0x30) = lVar10 + 0x30;
                  lVar10 = param_2[0x32];
                  plVar14 = *(long **)(lVar10 + 0x38);
                  *(long **)(lVar10 + 0x38) = param_2 + 0x27;
                  param_2[0x27] = lVar10 + 0x30;
                  param_2[0x28] = (long)plVar14;
                  *plVar14 = (long)(param_2 + 0x27);
                  *(undefined4 *)(param_2[0x32] + 0x40) = 1;
                  plVar14 = (long *)param_2[0x32];
                }
                plVar15 = (long *)plVar14[7];
                plVar14[7] = (long)(plVar20 + 0x27);
                plVar20[0x27] = (long)(plVar14 + 6);
                plVar20[0x28] = (long)plVar15;
                uVar16 = 0;
                *plVar15 = (long)(plVar20 + 0x27);
                *(int *)(param_2[0x32] + 0x40) = *(int *)(param_2[0x32] + 0x40) + 1;
                plVar20[0x32] = param_2[0x32];
              }
              FUN_ffffff8008684260(0xffffff8008ad5b58);
              FUN_ffffff8008071a58(&DAT_ffffff8008a66d18);
            }
            FUN_ffffff80083704c8(*(long *)*plVar20 + 0x530);
            FUN_ffffff8008151e68(puVar11);
          }
        }
        else {
          uVar16 = 0xffffffb3;
        }
        if ((uVar8 & 1) == 0) {
          return uVar16;
        }
        FUN_ffffff800815d7d8(uVar9);
        return uVar16;
      }
      if (param_3 == 0x80044100) {
        lVar10 = sp_el0;
        bVar4 = (uint *)0xfffffffffffffffb < param_4;
        puVar2 = param_4 + 1;
        uVar9 = 0;
        if (!bVar4 || puVar2 == (uint *)0x0) {
          uVar9 = *(ulong *)(lVar10 + 8);
        }
        if (bVar4) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
            puVar2 != (uint *)(uVar9 + !bVar4)) {
          return 0xfffffff2;
        }
        if (((ulong)param_4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        *param_4 = 0x2000d;
        return 0;
      }
    }
    else {
      if (param_3 == 0x80984120) {
        uVar9 = FUN_ffffff8008497568(param_2,param_4,0);
        return uVar9 & 0xffffffff;
      }
      if (param_3 == 0x81204101) {
        uVar9 = FUN_ffffff80084971e0(param_2,param_4);
        return uVar9 & 0xffffffff;
      }
      if (param_3 == 0x80184132) {
        lVar10 = sp_el0;
        bVar4 = (uint *)0xffffffffffffffe7 < param_4;
        puVar2 = param_4 + 6;
        uVar9 = 0;
        if (!bVar4 || puVar2 == (uint *)0x0) {
          uVar9 = *(ulong *)(lVar10 + 8);
        }
        if (bVar4) {
          puVar2 = (uint *)0xffffffffffffffff;
        }
        if ((!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4) ||
             puVar2 == (uint *)(uVar9 + !bVar4)) &&
           (lVar10 = FUN_ffffff800826f680(local_28,param_4,0x18), lVar10 == 0)) {
          uVar6 = FUN_ffffff8008494be0(param_2,local_28);
          if ((int)uVar6 < 0) goto LAB_ffffff8008497fb8;
          lVar10 = sp_el0;
          bVar4 = (uint *)0xffffffffffffffe7 < param_4;
          puVar2 = param_4 + 6;
          uVar9 = 0;
          if (!bVar4 || puVar2 == (uint *)0x0) {
            uVar9 = *(ulong *)(lVar10 + 8);
          }
          if (bVar4) {
            puVar2 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4) ||
              puVar2 == (uint *)(uVar9 + !bVar4)) {
            lVar10 = FUN_ffffff800826fd00(param_4,local_28,0x18);
            if (lVar10 == 0) {
              return 0;
            }
            return 0xfffffff2;
          }
        }
        return 0xfffffff2;
      }
    }
    return 0xffffffe7;
  }
  if (param_3 == 0xc1004110) {
    uVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x260);
    if (uVar9 == 0) {
      return 0xfffffff4;
    }
    uVar8 = FUN_ffffff800811eb50(param_4,0x100);
    if (0xfffffffffffff000 < uVar8) {
LAB_ffffff8008498268:
      uVar16 = uVar8 & 0xffffffff;
      goto LAB_ffffff8008497b88;
    }
    FUN_ffffff8008493a00(uVar9,uVar8);
    uVar6 = FUN_ffffff8008492898(param_2,uVar9);
LAB_ffffff8008497c00:
    FUN_ffffff8008493ab8(uVar8,uVar9);
    lVar10 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffeff < param_4;
    puVar2 = param_4 + 0x40;
    uVar16 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar16 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((((CARRY8((ulong)puVar2,~uVar16) || CARRY8((long)puVar2 + ~uVar16,(ulong)bVar4)) &&
          puVar2 != (uint *)(uVar16 + !bVar4)) ||
        (lVar10 = FUN_ffffff800826fd00(param_4,uVar8,0x100), lVar10 != 0)) && (uVar6 == 0)) {
      uVar6 = 0xfffffff2;
    }
    uVar16 = (ulong)uVar6;
    FUN_ffffff8008151e68(uVar8);
  }
  else {
    if (param_3 < 0xc1004110) {
      if (param_3 == 0xc0884123) {
        uVar9 = FUN_ffffff80084952b0(param_2,param_4);
        return uVar9 & 0xffffffff;
      }
      if (param_3 == 0xc0984124) {
        uVar9 = FUN_ffffff8008497568(param_2,param_4,1);
        return uVar9 & 0xffffffff;
      }
      return 0xffffffe7;
    }
    if (param_3 == 0xc2604110) {
      uVar9 = FUN_ffffff800811eb50(param_4,0x260);
      if (0xfffffffffffff000 < uVar9) {
LAB_ffffff8008498260:
        return uVar9 & 0xffffffff;
      }
      uVar6 = FUN_ffffff8008492898(param_2,uVar9);
    }
    else {
      if (param_3 != 0xc2604111) {
        if (param_3 != 0xc1004111) {
          return 0xffffffe7;
        }
        uVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x260);
        if (uVar9 == 0) {
          return 0xfffffff4;
        }
        uVar8 = FUN_ffffff800811eb50(param_4,0x100);
        if (0xfffffffffffff000 < uVar8) goto LAB_ffffff8008498268;
        FUN_ffffff8008493a00(uVar9,uVar8);
        uVar6 = FUN_ffffff8008495ee8(param_2,uVar9);
        goto LAB_ffffff8008497c00;
      }
      uVar9 = FUN_ffffff800811eb50(param_4,0x260);
      if (0xfffffffffffff000 < uVar9) goto LAB_ffffff8008498260;
      uVar6 = FUN_ffffff8008495ee8(param_2,uVar9);
    }
    uVar16 = (ulong)uVar6;
    lVar10 = sp_el0;
    bVar4 = (uint *)0xfffffffffffffd9f < param_4;
    puVar2 = param_4 + 0x98;
    uVar8 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar8 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if (((CARRY8((ulong)puVar2,~uVar8) || CARRY8((long)puVar2 + ~uVar8,(ulong)bVar4)) &&
         puVar2 != (uint *)(uVar8 + !bVar4)) ||
       (lVar10 = FUN_ffffff800826fd00(param_4,uVar9,0x260), lVar10 != 0)) {
      if (uVar6 == 0) {
        uVar6 = 0xfffffff2;
      }
      uVar16 = (ulong)uVar6;
    }
  }
LAB_ffffff8008497b88:
  FUN_ffffff8008151e68(uVar9);
  return uVar16;
}

