// 功能：MTD 字符设备 ioctl 分发：处理 MEMGETINFO/MEMERASE/MEMWRITE/MEMLOCK/MEMUNLOCK/MEMISLOCKED/区域信息/OOB 读写/坏块查询与设置/OTP 选择与读写、分区增删等命令，校验并拷贝用户参数，必要时调用 mtdchar_readoob/writeoob、mtd_write_oob、OTP 访问与分区管理函数并等待擦除完成。
// 名称：mtdchar_ioctl
// 地址：0xc05aac0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * mtdchar_ioctl(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r2;
  code **ppcVar10;
  code **ppcVar11;
  uint uVar12;
  uint extraout_r3;
  uint extraout_r3_00;
  code **ppcVar13;
  code *pcVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined8 uVar19;
  longlong lVar20;
  code **ppcStack_120;
  code **ppcStack_11c;
  uint uStack_118;
  undefined1 auStack_110 [8];
  code *pcStack_108;
  code **ppcStack_104;
  code *pcStack_100;
  uint uStack_fc;
  code *apcStack_f8 [4];
  code *pcStack_e8;
  code **appcStack_e4 [2];
  code *pcStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  code *apcStack_d0 [4];
  byte bStack_c0;
  code *apcStack_b8 [5];
  uint auStack_a4 [3];
  undefined1 uStack_95;
  code *apcStack_50 [12];

  puVar17 = *(undefined4 **)(param_1 + 0x78);
  uVar8 = param_2 << 1;
  uVar6 = (param_2 & 0x3fffffff) >> 0x10;
  puVar15 = (undefined1 *)*puVar17;
  if ((int)uVar8 < 0) {
    uVar12 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    uVar9 = param_3 + uVar6;
    uVar8 = uVar9;
    if (!CARRY4(param_3,uVar6)) {
      uVar8 = (uVar9 - uVar12) - 1;
    }
    if (!CARRY4(param_3,uVar6) && uVar9 <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 != 0) {
      return (code *)0xfffffff2;
    }
  }
  if ((int)param_2 < 0) {
    uVar8 = 0xffffe000;
    uVar9 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar6) && param_3 + uVar6 <= uVar9) {
      uVar9 = 0;
    }
    if (uVar9 != 0) {
      return (code *)0xfffffff2;
    }
    if (param_2 != 0x80084d17) goto LAB_c05aac4a;
    uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 != 0) goto LAB_c05ab816;
    ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,8);
    if (ppcStack_11c == (code **)0x0) {
      ppcStack_120 = appcStack_e4[0];
      pcVar1 = (code *)mtd_is_locked(puVar15,appcStack_e4[0],pcStack_e8);
      return pcVar1;
    }
    goto LAB_c05ab822;
  }
LAB_c05aac4a:
  if (0x80084d17 < param_2) {
    if (param_2 == 0xc00c4d03) {
      uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar8) {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
LAB_c05ab82c:
        ppcVar11 = &pcStack_e8;
        ppcStack_11c = (code **)0xc;
        goto LAB_c05ab81c;
      }
      ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,0xc);
      if (ppcStack_11c == (code **)0x0) {
        uStack_118 = param_3 + 4;
        ppcStack_120 = appcStack_e4[0];
        ppcStack_11c = appcStack_e4[1];
        pcVar1 = (code *)mtdchar_writeoob(param_1,puVar15,pcStack_e8);
        return pcVar1;
      }
    }
    else {
      if (0xc00c4d03 < param_2) {
        if (param_2 == 0xc0184d15) {
          uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
          if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar8) {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
LAB_c05ab842:
            ppcVar11 = &pcStack_e8;
            ppcStack_11c = (code **)0x18;
            goto LAB_c05ab81c;
          }
          ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,0x18);
          if (ppcStack_11c == (code **)0x0) {
            uStack_118 = param_3 + 0xc;
            ppcStack_120 = (code **)pcStack_dc;
            ppcStack_11c = (code **)uStack_d8;
            pcVar1 = (code *)mtdchar_writeoob(param_1,puVar15,pcStack_e8,appcStack_e4[0]);
            return pcVar1;
          }
        }
        else {
          if (param_2 < 0xc0184d16) {
            if (param_2 != 0xc00c4d04) {
              if (param_2 != 0xc0104d08) {
                return (code *)0xffffffe7;
              }
              iVar4 = __get_user_4(param_3 + 0xc,
                                   *(int *)(((uint)&ppcStack_120 & 0xffffe000) + 8) + -1);
              if (iVar4 != 0) {
                return (code *)0xfffffff2;
              }
              if (*(uint *)(puVar15 + 0x50) <= extraout_r2) {
                return (code *)0xffffffea;
              }
              iVar16 = *(int *)(puVar15 + 0x54) + extraout_r2 * 0x18;
              iVar4 = __put_user_4(param_3,*(int *)((extraout_r3 & (uint)&ppcStack_120) + 8) + -1,
                                   *(undefined4 *)(*(int *)(puVar15 + 0x54) + extraout_r2 * 0x18));
              if (iVar4 != 0) {
                return (code *)0xfffffff2;
              }
              iVar4 = __put_user_4(param_3 + 4,*(int *)(((uint)&ppcStack_120 & 0xffffe000) + 8) + -1
                                   ,*(undefined4 *)(iVar16 + 8));
              if (iVar4 != 0) {
                return (code *)0xfffffff2;
              }
              iVar4 = __put_user_4(param_3 + 8,
                                   *(int *)((extraout_r3_00 & (uint)&ppcStack_120) + 8) + -1,
                                   *(undefined4 *)(iVar16 + 0xc));
              goto joined_r0xc05ab67c;
            }
            uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
            if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar8) {
              uVar8 = 0;
            }
            if (uVar8 != 0) goto LAB_c05ab82c;
            ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,0xc);
            if (ppcStack_11c == (code **)0x0) {
              ppcStack_120 = appcStack_e4[0];
              ppcStack_11c = appcStack_e4[1];
              uStack_118 = param_3;
              pcVar1 = (code *)mtdchar_readoob(param_1,puVar15,pcStack_e8);
              return pcVar1;
            }
            goto LAB_c05ab848;
          }
          if (param_2 != 0xc0184d16) {
            if (param_2 != 0xc0304d18) {
              return (code *)0xffffffe7;
            }
            ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
            ppcVar10 = (code **)(param_3 + 0x30);
            ppcVar11 = ppcVar10;
            if (param_3 < 0xffffffd0) {
              ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
            }
            if (param_3 < 0xffffffd0 && ppcVar10 <= ppcVar13) {
              ppcVar13 = (code **)0x0;
            }
            if (ppcVar13 == (code **)0x0) {
              iVar4 = arm_copy_from_user(&pcStack_e8,param_3,0x30);
              ppcVar11 = &pcStack_e8;
              ppcVar10 = (code **)((0x30 - iVar4) + (int)ppcVar11);
              if (iVar4 == 0) {
                apcStack_f8[1] = *(code **)(((uint)&ppcStack_120 & 0xffffe000) + 8);
                pcVar1 = apcStack_f8[1];
                if (!CARRY4((uint)apcStack_d0[0],(uint)appcStack_e4[1]) &&
                    (code *)((int)appcStack_e4[1] + (int)apcStack_d0[0]) <= apcStack_f8[1]) {
                  pcVar1 = (code *)0x0;
                }
                if (pcVar1 != (code *)0x0) {
                  return (code *)0xfffffff2;
                }
                if (!CARRY4((uint)apcStack_d0[2],uStack_d8) &&
                    apcStack_d0[2] + uStack_d8 <= apcStack_f8[1]) {
                  apcStack_f8[1] = (code *)0x0;
                }
                if (apcStack_f8[1] != (code *)0x0) {
                  return (code *)0xfffffff2;
                }
                if (*(int *)(puVar15 + 0x78) == 0) {
                  return (code *)0xffffffa1;
                }
                pcStack_108 = (code *)(uint)bStack_c0;
                ppcStack_104 = appcStack_e4[1];
                uStack_fc = uStack_d8;
                if (apcStack_d0[0] == (code *)0x0) {
                  apcStack_f8[2] = apcStack_d0[0];
                }
                else {
                  apcStack_f8[2] = (code *)memdup_user(apcStack_d0[0],appcStack_e4[1]);
                  if ((code *)0xfffff000 < apcStack_f8[2]) {
                    return apcStack_f8[2];
                  }
                }
                if (apcStack_d0[2] == (code *)0x0) {
                  apcStack_f8[3] = apcStack_d0[2];
                }
                else {
                  apcStack_f8[3] = (code *)memdup_user(apcStack_d0[2],uStack_fc);
                  if ((code *)0xfffff000 < apcStack_f8[3]) {
                    kfree(apcStack_f8[2]);
                    return apcStack_f8[3];
                  }
                }
                ppcStack_120 = &pcStack_108;
                pcVar1 = (code *)mtd_write_oob(puVar15,ppcStack_120,pcStack_e8,appcStack_e4[0]);
                kfree(apcStack_f8[2]);
                kfree(apcStack_f8[3]);
                return pcVar1;
              }
            }
            else {
              ppcVar10 = &pcStack_e8;
              iVar4 = 0x30;
            }
            goto LAB_c05ab384;
          }
          uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
          if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar8) {
            uVar8 = 0;
          }
          if (uVar8 != 0) goto LAB_c05ab842;
          ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,0x18);
          if (ppcStack_11c == (code **)0x0) {
            uStack_118 = param_3 + 0xc;
            ppcStack_120 = (code **)pcStack_dc;
            ppcStack_11c = (code **)uStack_d8;
            pcVar1 = (code *)mtdchar_readoob(param_1,puVar15,pcStack_e8,appcStack_e4[0]);
            return pcVar1;
          }
        }
        ppcVar11 = (code **)((int)apcStack_d0 - (int)ppcStack_11c);
        goto LAB_c05ab81c;
      }
      if (param_2 == 0x80204d01) {
        __memzero(&pcStack_e8,0x20,uVar8);
        pcStack_e8 = (code *)CONCAT31(pcStack_e8._1_3_,*puVar15);
        appcStack_e4[0] = *(code ***)(puVar15 + 4);
        appcStack_e4[1] = *(code ***)(puVar15 + 8);
        pcStack_dc = *(code **)(puVar15 + 0x10);
        uStack_d8 = *(uint *)(puVar15 + 0x14);
        uStack_d4 = *(uint *)(puVar15 + 0x1c);
        apcStack_d0[0] = (code *)0x0;
        apcStack_d0[1] = (code *)0x0;
        uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
        if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar8) {
          uVar8 = 0;
        }
        if (uVar8 != 0) {
          return (code *)0xfffffff2;
        }
        iVar4 = arm_copy_to_user(param_3,&pcStack_e8,0x20);
joined_r0xc05ab67c:
        if (iVar4 == 0) {
          return (code *)0x0;
        }
        return (code *)0xfffffff2;
      }
      if (0x80204d01 < param_2) {
        if (param_2 == 0x80c84d0a) {
          if (*(int *)(puVar15 + 0x40) == 0) {
            return (code *)0xffffffa1;
          }
          if (puVar15 == (undefined1 *)0x0) {
            return (code *)0xffffffea;
          }
          __memzero(&pcStack_e8,200,uVar8);
          pcVar1 = (code *)0x0;
          appcStack_e4[0] = (code **)0x0;
          iVar4 = 0;
          do {
            pcVar5 = (code *)mtd_ooblayout_ecc(puVar15,iVar4,&pcStack_108);
            if ((int)pcVar5 < 0) {
              if (pcVar5 != (code *)0xffffffde) {
                return pcVar5;
              }
              break;
            }
            if ((code *)0x20 < pcVar1 + (int)ppcStack_104) {
              return (code *)0xffffffea;
            }
            if (pcStack_108 < (code *)((int)ppcStack_104 + (int)pcStack_108)) {
              puVar7 = auStack_a4 + (int)pcVar1;
              pcVar5 = pcStack_108;
              do {
                pcVar14 = pcVar5 + 1;
                puVar7 = puVar7 + 1;
                *puVar7 = (uint)pcVar5;
                pcVar5 = pcVar14;
              } while ((code *)((int)ppcStack_104 + (int)pcStack_108) != pcVar14);
              pcVar1 = pcVar1 + (int)ppcStack_104;
              appcStack_e4[0] = (code **)((int)ppcStack_104 + (int)appcStack_e4[0]);
            }
            iVar4 = iVar4 + 1;
          } while (pcVar1 < (code *)0x20);
          iVar4 = 0;
          ppcVar11 = &pcStack_e8;
          do {
            iVar16 = iVar4 + 1;
            pcVar1 = (code *)mtd_ooblayout_free(puVar15,iVar4,&pcStack_108);
            if ((int)pcVar1 < 0) {
              if (pcVar1 != (code *)0xffffffde) {
                return pcVar1;
              }
              break;
            }
            ppcVar11[2] = pcStack_108;
            ppcVar11[3] = (code *)ppcStack_104;
            ppcVar11 = ppcVar11 + 2;
            iVar4 = iVar16;
          } while (iVar16 != 8);
          pcStack_e8 = (code *)0x2;
          uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
          if (param_3 < 0xffffff38 && param_3 + 200 <= uVar8) {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
            return (code *)0xfffffff2;
          }
          iVar4 = arm_copy_to_user(param_3,&pcStack_e8,200);
          goto joined_r0xc05ab67c;
        }
        if (param_2 != 0x81484d11) {
          return (code *)0xffffffe7;
        }
        if (*(int *)(puVar15 + 0x40) == 0) {
          return (code *)0xffffffa1;
        }
        piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
        if (piVar3 == (int *)0x0) {
          return (code *)0xfffffff4;
        }
        if (puVar15 != (undefined1 *)0x0) {
          __memzero(piVar3,0x148);
          iVar16 = 0;
          *piVar3 = 0;
          iVar4 = 0;
          while( true ) {
            iVar2 = mtd_ooblayout_ecc(puVar15,iVar4,&pcStack_e8);
            if (iVar2 < 0) break;
            puVar7 = (uint *)(piVar3 + iVar16);
            pcVar1 = pcStack_e8;
            while (pcVar1 < (code *)((int)appcStack_e4[0] + (int)pcStack_e8)) {
              iVar16 = iVar16 + 1;
              puVar7 = puVar7 + 1;
              *puVar7 = (uint)pcVar1;
              *piVar3 = *piVar3 + 1;
              pcVar1 = pcVar1 + 1;
              if (iVar16 == 0x40) goto LAB_c05ab030;
            }
            iVar4 = iVar4 + 1;
            if (0x3f < iVar16) goto LAB_c05ab030;
          }
          if (iVar2 != -0x22) goto LAB_c05ab05e;
LAB_c05ab030:
          iVar4 = 0;
          piVar18 = piVar3;
          do {
            iVar16 = iVar4 + 1;
            iVar4 = mtd_ooblayout_free(puVar15,iVar4,&pcStack_e8);
            if (iVar4 < 0) break;
            piVar18[0x42] = (int)pcStack_e8;
            piVar18[0x43] = (int)appcStack_e4[0];
            piVar18 = piVar18 + 2;
            piVar3[0x41] = (int)appcStack_e4[0] + piVar3[0x41];
            iVar4 = iVar16;
          } while (iVar16 != 8);
        }
LAB_c05ab05e:
        uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
        if (param_3 < 0xfffffeb8 && param_3 + 0x148 <= uVar8) {
          uVar8 = 0;
        }
        if ((uVar8 == 0) && (iVar4 = arm_copy_to_user(param_3,piVar3,0x148), iVar4 == 0)) {
          pcVar1 = (code *)0x0;
        }
        else {
          pcVar1 = (code *)0xfffffff2;
        }
        goto LAB_c05ab19c;
      }
      if (param_2 != 0x800c4d10) {
        if (param_2 != 0x80104d12) {
          return (code *)0xffffffe7;
        }
        uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
        if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar8) {
          uVar8 = 0;
        }
        if (uVar8 != 0) {
          return (code *)0xfffffff2;
        }
        iVar4 = arm_copy_to_user(param_3,puVar15 + 0xd8,0x10);
        goto joined_r0xc05ab67c;
      }
      if (puVar17[1] != 2) {
        return (code *)0xffffffea;
      }
      uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar8) {
        uVar8 = 0;
      }
      if (uVar8 != 0) goto LAB_c05ab82c;
      ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,0xc);
      if (ppcStack_11c == (code **)0x0) {
        ppcStack_120 = appcStack_e4[0];
        pcVar1 = (code *)mtd_lock_user_prot_reg(puVar15,appcStack_e4[0],pcStack_e8);
        return pcVar1;
      }
    }
LAB_c05ab848:
    ppcVar11 = (code **)((int)appcStack_e4 + (8U - (int)ppcStack_11c));
    goto LAB_c05ab81c;
  }
  if (0x40084d0c < param_2) {
    if (param_2 == 0x80044d07) {
      uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      if (param_3 < 0xfffffffc && param_3 + 4 <= uVar8) {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        return (code *)0xfffffff2;
      }
      iVar4 = arm_copy_to_user(param_3,puVar15 + 0x50,4);
      goto joined_r0xc05ab67c;
    }
    if (0x80044d07 < param_2) {
      if (param_2 != 0x80044d0d) {
        return (code *)0xffffffe7;
      }
      ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      ppcVar10 = (code **)(param_3 + 4);
      ppcVar11 = ppcVar10;
      if (param_3 < 0xfffffffc) {
        ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
      }
      if (param_3 < 0xfffffffc && ppcVar10 <= ppcVar13) {
        ppcVar13 = (code **)0x0;
      }
      if (ppcVar13 == (code **)0x0) {
        iVar4 = arm_copy_from_user(&pcStack_e8,param_3,4);
        ppcVar11 = &pcStack_e8;
        ppcVar10 = (code **)((4 - iVar4) + (int)ppcVar11);
        if (iVar4 == 0) {
          puVar17[1] = 0;
          pcVar1 = (code *)otp_select_filemode(puVar17,pcStack_e8);
          goto LAB_c05aae4c;
        }
      }
      else {
        ppcVar10 = &pcStack_e8;
        iVar4 = 4;
      }
      goto LAB_c05ab384;
    }
    if (param_2 != 0x400c4d0f) {
      if (param_2 != 0x40104d14) {
        return (code *)0xffffffe7;
      }
      goto switchD_c05aadbc_caseD_40084d02;
    }
LAB_c05aae62:
    uVar19 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    iVar4 = (int)uVar19;
    if (iVar4 == 0) {
      return (code *)0xfffffff4;
    }
    if (puVar17[1] == 1) {
      lVar20 = mtd_get_fact_prot_info(puVar15,0x1000,&pcStack_108,iVar4);
    }
    else {
      if (puVar17[1] != 2) {
        lVar20 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),0xffffffea);
        goto LAB_c05aaede;
      }
      lVar20 = mtd_get_user_prot_info(puVar15,0x1000,&pcStack_108,iVar4);
    }
    uVar19 = CONCAT44((int)((ulonglong)lVar20 >> 0x20),pcStack_108);
    if ((int)lVar20 != 0) goto LAB_c05aaede;
    if (param_2 == 0x40044d0e) {
      uVar9 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      uVar6 = param_3 + 4;
      uVar8 = uVar6;
      if (param_3 < 0xfffffffc) {
        uVar8 = (uVar6 - uVar9) - 1;
      }
      if (param_3 < 0xfffffffc && uVar6 <= uVar9) {
        uVar9 = 0;
      }
      pcStack_e8 = (code *)((uint)pcStack_108 / 0xc);
      if (uVar9 == 0) {
        uVar19 = arm_copy_to_user(param_3,&pcStack_e8,4);
        goto LAB_c05aaed6;
      }
    }
    else {
      pcVar1 = *(code **)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      if (!CARRY4(param_3,(uint)pcStack_108) && pcStack_108 + param_3 <= pcVar1) {
        pcVar1 = (code *)0x0;
      }
      if (pcVar1 == (code *)0x0) {
        uVar19 = arm_copy_to_user(param_3,iVar4,pcStack_108);
      }
LAB_c05aaed6:
      uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
      lVar20 = (ulonglong)uVar8 << 0x20;
      if ((int)uVar19 == 0) goto LAB_c05aaede;
    }
    lVar20 = CONCAT44(uVar8,0xfffffff2);
LAB_c05aaede:
    kfree(iVar4,(int)((ulonglong)lVar20 >> 0x20));
    return (code *)lVar20;
  }
  if (param_2 < 0x40084d02) {
    if (param_2 == 0x1269) {
      ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
      ppcVar10 = (code **)(param_3 + 0x10);
      ppcVar11 = ppcVar10;
      if (param_3 < 0xfffffff0) {
        ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
      }
      if (param_3 < 0xfffffff0 && ppcVar10 <= ppcVar13) {
        ppcVar13 = (code **)0x0;
      }
      if (ppcVar13 == (code **)0x0) {
        iVar4 = arm_copy_from_user(&pcStack_108,param_3,0x10);
        ppcVar11 = &pcStack_108;
        ppcVar10 = (code **)((0x10 - iVar4) + (int)ppcVar11);
        if (iVar4 == 0) {
          iVar4 = capable(0x15);
          if (iVar4 == 0) {
            return (code *)0xffffffff;
          }
          ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
          ppcVar10 = (code **)(uStack_fc + 0x98);
          ppcVar11 = ppcVar10;
          if (uStack_fc < 0xffffff68) {
            ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
          }
          if (uStack_fc < 0xffffff68 && ppcVar10 <= ppcVar13) {
            ppcVar13 = (code **)0x0;
          }
          if (ppcVar13 == (code **)0x0) {
            iVar4 = arm_copy_from_user(&pcStack_e8,uStack_fc,0x98);
            ppcVar11 = &pcStack_e8;
            ppcVar10 = (code **)((0x98 - iVar4) + (int)ppcVar11);
            if (iVar4 == 0) {
              if (pcStack_108 == (code *)0x1) {
                iVar4 = mtd_is_partition(puVar15);
                if (iVar4 == 0) {
                  uStack_95 = 0;
                  ppcStack_120 = appcStack_e4[1];
                  ppcStack_11c = (code **)pcStack_dc;
                  pcVar1 = (code *)mtd_add_partition(puVar15,&uStack_d4,pcStack_e8,appcStack_e4[0]);
                  return pcVar1;
                }
                return (code *)0xffffffea;
              }
              if (pcStack_108 != (code *)0x2) {
                return (code *)0xffffffea;
              }
              if ((int)uStack_d8 < 0) {
                return (code *)0xffffffea;
              }
              pcVar1 = (code *)mtd_del_partition(puVar15);
              return pcVar1;
            }
          }
          else {
            ppcVar10 = &pcStack_e8;
            iVar4 = 0x98;
          }
        }
      }
      else {
        ppcVar10 = &pcStack_108;
        iVar4 = 0x10;
      }
      goto LAB_c05ab384;
    }
    if (param_2 < 0x126a) {
      if (param_2 == 0x125f) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xffffffe7;
      }
      return (code *)uVar8;
    }
    if (param_2 == 0x4d13) {
      puVar17[1] = 0;
      if (param_3 < 3) {
        pcVar1 = (code *)0x0;
        if (param_3 != 0) {
          pcVar1 = (code *)otp_select_filemode(puVar17,param_3);
        }
      }
      else if (param_3 == 3) {
        if (*(int *)(puVar15 + 0x74) == 0) {
          return (code *)0xffffffa1;
        }
        if (*(int *)(puVar15 + 0x78) == 0) {
          return (code *)0xffffffa1;
        }
        pcVar1 = (code *)0x0;
        puVar17[1] = 3;
      }
      else {
        pcVar1 = (code *)0xffffffea;
      }
LAB_c05aae4c:
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return pcVar1;
    }
    if (param_2 != 0x40044d0e) {
      return (code *)0xffffffe7;
    }
    goto LAB_c05aae62;
  }
  switch(param_2) {
  case 0x40084d02:
switchD_c05aadbc_caseD_40084d02:
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
      return (code *)0xffffffff;
    }
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar3 == (int *)0x0) {
      return (code *)0xfffffff4;
    }
    pcStack_e8 = (code *)0x0;
    pcStack_dc = (code *)0x0;
    uStack_d8 = 0;
    appcStack_e4[0] = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 0xc);
    appcStack_e4[1] = (code **)(default_wake_function + 1);
    __init_waitqueue_head(auStack_110,"&waitq",&DAT_c0849c38);
    ppcVar11 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    if (param_2 == 0x40104d14) {
      ppcVar13 = (code **)(param_3 + 0x10);
      ppcVar10 = ppcVar13;
      if (param_3 < 0xfffffff0) {
        ppcVar10 = (code **)((int)ppcVar13 + (-1 - (int)ppcVar11));
      }
      if (param_3 < 0xfffffff0 && ppcVar13 <= ppcVar11) {
        ppcVar11 = (code **)0x0;
      }
      if (ppcVar11 != (code **)0x0) {
        ppcVar11 = &pcStack_108;
        iVar4 = 0x10;
        goto LAB_c05ab8e6;
      }
      iVar4 = arm_copy_from_user(&pcStack_108,param_3,0x10);
      ppcVar10 = &pcStack_108;
      ppcVar11 = (code **)((0x10 - iVar4) + (int)ppcVar10);
      if (iVar4 != 0) goto LAB_c05ab8e6;
      piVar3[2] = (int)pcStack_108;
      piVar3[3] = (int)ppcStack_104;
      piVar3[4] = (int)pcStack_100;
      piVar3[5] = uStack_fc;
    }
    else {
      ppcVar13 = (code **)(param_3 + 8);
      ppcVar10 = ppcVar13;
      if (param_3 < 0xfffffff8) {
        ppcVar10 = (code **)((int)ppcVar13 + (-1 - (int)ppcVar11));
      }
      if (param_3 < 0xfffffff8 && ppcVar13 <= ppcVar11) {
        ppcVar11 = (code **)0x0;
      }
      if (ppcVar11 != (code **)0x0) {
        ppcVar11 = &pcStack_108;
        iVar4 = 8;
LAB_c05ab8e6:
        __memzero(ppcVar11,iVar4,ppcVar10);
        kfree(piVar3);
        return (code *)0xfffffff2;
      }
      iVar4 = arm_copy_from_user(&pcStack_108,param_3,8);
      ppcVar10 = &pcStack_108;
      ppcVar11 = (code **)((8 - iVar4) + (int)ppcVar10);
      if (iVar4 != 0) goto LAB_c05ab8e6;
      piVar3[3] = 0;
      piVar3[5] = 0;
      piVar3[2] = (int)pcStack_108;
      piVar3[4] = (int)ppcStack_104;
    }
    *piVar3 = (int)puVar15;
    piVar3[0xd] = (int)auStack_110;
    piVar3[0xc] = -0x3fa5565b;
    pcVar1 = (code *)mtd_erase(puVar15,piVar3);
    if (pcVar1 == (code *)0x0) {
      **(undefined4 **)(((uint)&ppcStack_120 & 0xffffe000) + 0xc) = 2;
      add_wait_queue(auStack_110,&pcStack_e8);
      if (((char)piVar3[0xe] - 8U & 0xf7) != 0) {
        schedule();
      }
      remove_wait_queue(auStack_110,&pcStack_e8);
      **(undefined4 **)(((uint)&ppcStack_120 & 0xffffe000) + 0xc) = 0;
      if ((char)piVar3[0xe] == '\x10') {
        pcVar1 = (code *)0xfffffffb;
      }
    }
LAB_c05ab19c:
    kfree(piVar3);
    return pcVar1;
  default:
    return (code *)0xffffffe7;
  case 0x40084d05:
    uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 != 0) {
LAB_c05ab816:
      ppcVar11 = &pcStack_e8;
      ppcStack_11c = (code **)0x8;
      goto LAB_c05ab81c;
    }
    ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,8);
    if (ppcStack_11c == (code **)0x0) {
      ppcStack_120 = appcStack_e4[0];
      pcVar1 = (code *)mtd_lock(puVar15,appcStack_e4[0],pcStack_e8);
      return pcVar1;
    }
    break;
  case 0x40084d06:
    uVar8 = *(uint *)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar8) {
      uVar8 = 0;
    }
    if (uVar8 != 0) goto LAB_c05ab816;
    ppcStack_11c = (code **)arm_copy_from_user(&pcStack_e8,param_3,8);
    if (ppcStack_11c == (code **)0x0) {
      ppcStack_120 = appcStack_e4[0];
      pcVar1 = (code *)mtd_unlock(puVar15,appcStack_e4[0],pcStack_e8);
      return pcVar1;
    }
    break;
  case 0x40084d0b:
    ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    ppcVar10 = (code **)(param_3 + 8);
    ppcVar11 = ppcVar10;
    if (param_3 < 0xfffffff8) {
      ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
    }
    if (param_3 < 0xfffffff8 && ppcVar10 <= ppcVar13) {
      ppcVar13 = (code **)0x0;
    }
    if (ppcVar13 != (code **)0x0) {
LAB_c05ab83c:
      ppcVar10 = &pcStack_e8;
      iVar4 = 8;
      goto LAB_c05ab384;
    }
    uVar19 = arm_copy_from_user(&pcStack_e8,param_3,8);
    iVar4 = (int)uVar19;
    if (iVar4 == 0) {
      pcVar1 = (code *)mtd_block_isbad(puVar15,(int)((ulonglong)uVar19 >> 0x20),pcStack_e8,
                                       appcStack_e4[0]);
      return pcVar1;
    }
    goto LAB_c05ab8f6;
  case 0x40084d0c:
    ppcVar13 = *(code ***)(((uint)&ppcStack_120 & 0xffffe000) + 8);
    ppcVar10 = (code **)(param_3 + 8);
    ppcVar11 = ppcVar10;
    if (param_3 < 0xfffffff8) {
      ppcVar11 = (code **)((int)ppcVar10 + (-1 - (int)ppcVar13));
    }
    if (param_3 < 0xfffffff8 && ppcVar10 <= ppcVar13) {
      ppcVar13 = (code **)0x0;
    }
    if (ppcVar13 != (code **)0x0) goto LAB_c05ab83c;
    uVar19 = arm_copy_from_user(&pcStack_e8,param_3,8);
    iVar4 = (int)uVar19;
    if (iVar4 == 0) {
      pcVar1 = (code *)mtd_block_markbad(puVar15,(int)((ulonglong)uVar19 >> 0x20),pcStack_e8,
                                         appcStack_e4[0]);
      return pcVar1;
    }
LAB_c05ab8f6:
    ppcVar11 = &pcStack_e8;
    ppcVar10 = (code **)((8 - iVar4) + (int)ppcVar11);
LAB_c05ab384:
    __memzero(ppcVar10,iVar4,ppcVar11);
    return (code *)0xfffffff2;
  }
LAB_c05ab822:
  ppcVar11 = (code **)((int)appcStack_e4 + (4U - (int)ppcStack_11c));
LAB_c05ab81c:
  __memzero(ppcVar11,ppcStack_11c);
  return (code *)0xfffffff2;
}
