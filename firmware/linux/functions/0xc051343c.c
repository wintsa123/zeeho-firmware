// 功能：处理 /dev/crypto 的 ioctl 分派：按命令号执行会话创建/结束、获取会话信息、复制设备文件描述符、密钥长度与密钥导入、对称加解密以及扩展认证请求，完成用户缓冲与内核结构之间的拷贝并返回对应错误码。
// 名称：cryptodev_ioctl
// 地址：0xc051343c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cryptodev_ioctl(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 extraout_r2;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  uint uStack_190;
  uint *puStack_18c;
  uint auStack_184 [2];
  short sStack_17c;
  short sStack_17a;
  uint auStack_174 [7];
  uint uStack_158;
  uint uStack_134;
  char acStack_130 [2];
  ushort uStack_12e;
  undefined1 auStack_128 [8];
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [12];
  uint uStack_104;
  undefined1 auStack_100 [16];
  char acStack_f0 [48];
  int iStack_c0;
  undefined4 uStack_bc;
  char acStack_b0 [64];
  char acStack_70 [64];
  undefined2 uStack_30;
  uint uStack_2c;
  uint uStack_28;

  iVar16 = *(int *)(param_1 + 0x78);
  if (iVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051367a);
    (*pcVar1)();
  }
  if (param_2 != 0xc01c6368) {
    if (param_2 < 0xc01c6369) {
      if (param_2 == 0xc0046365) {
        iVar16 = get_unused_fd_flags(0);
        if (-1 < iVar16) {
          piVar10 = (int *)(param_1 + 0x18);
          HintPreloadData(piVar10);
          do {
            ExclusiveAccess(piVar10);
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = *piVar10 + 1;
          fd_install(iVar16,param_1);
        }
        uVar9 = __put_user_4(param_3,*(int *)(((uint)&uStack_1a0 & 0xffffe000) + 8) + -1,iVar16);
        if (uVar9 == 0) {
          return 0;
        }
        sys_close(iVar16);
        return uVar9;
      }
      if (param_2 < 0xc0046366) {
        if (param_2 == 0x40046367) {
          uVar9 = __get_user_4(param_3,*(int *)(((uint)&uStack_1a0 & 0xffffe000) + 8) + -1);
          if (uVar9 == 0) {
            uVar9 = crypto_finish_session(iVar16,extraout_r2);
            return uVar9;
          }
          return uVar9;
        }
        if (param_2 == 0x8004636a) {
          uVar9 = __put_user_4(param_3,*(int *)(((uint)&uStack_1a0 & 0xffffe000) + 8) + -1,1);
          return uVar9;
        }
        return 0xffffffea;
      }
      if (param_2 != 0xc01c6366) {
        return 0xffffffea;
      }
      puVar15 = &uStack_134;
      uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffffe4 && param_3 + 0x1c <= uVar9) {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        iVar3 = arm_copy_from_user(puVar15,param_3,0x1c);
        if (iVar3 == 0) {
          uVar9 = crypto_create_session(iVar16,puVar15);
          if (uVar9 != 0) {
            return uVar9;
          }
          uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
          if (param_3 < 0xffffffe4 && param_3 + 0x1c <= uVar9) {
            uVar9 = 0;
          }
          if ((uVar9 == 0) && (iVar3 = arm_copy_to_user(param_3,puVar15,0x1c), iVar3 == 0)) {
            return 0;
          }
          crypto_finish_session(iVar16,uStack_11c);
          return 0xfffffff2;
        }
        puVar15 = (uint *)((int)puVar15 + (0x1c - iVar3));
      }
      else {
        iVar3 = 0x1c;
      }
      __memzero(puVar15,iVar3);
      return 0xfffffff2;
    }
    if (param_2 == 0xc0506369) {
      puVar11 = *(uint **)(((uint)&uStack_1a0 & 0xffffe000) + 8);
      puVar7 = (uint *)(param_3 + 0x50);
      puVar15 = puVar7;
      if (param_3 < 0xffffffb0) {
        puVar15 = (uint *)((int)puVar7 + (-1 - (int)puVar11));
      }
      if (param_3 < 0xffffffb0 && puVar7 <= puVar11) {
        puVar11 = (uint *)0x0;
      }
      if (puVar11 == (uint *)0x0) {
        uVar9 = arm_copy_from_user(auStack_184,param_3,0x50);
        puVar15 = auStack_184;
        puVar7 = (uint *)((0x50 - uVar9) + (int)puVar15);
        if (uVar9 == 0) {
          if (auStack_184[0] != 0) {
            return 0xffffffea;
          }
          if ((sStack_17c != 3) && (sStack_17a != 1)) {
            return 0xffffffea;
          }
          puVar15 = &uStack_134;
          puVar7 = auStack_184;
          uVar9 = (-auStack_174[5] & 0x3f) + auStack_174[5] >> 3;
          puVar11 = puVar15;
          uStack_190 = param_3;
          puStack_18c = puVar15;
          do {
            puVar11[1] = uVar9;
            uVar4 = __kmalloc(uVar9,0x24080c0);
            *puVar11 = uVar4;
            if (uVar4 == 0) {
              uVar8 = 0xfffffff4;
              uVar6 = uStack_190;
              puVar14 = puStack_18c;
              goto LAB_c0513952;
            }
            if (auStack_174 + 2 == puVar7) break;
            uVar8 = puVar7[5];
            uVar12 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
            uVar6 = puVar7[4];
            puVar11[2] = uVar8;
            uVar13 = uVar8 + 7 >> 3;
            if (!CARRY4(uVar6,uVar13) && uVar6 + uVar13 <= uVar12) {
              uVar12 = 0;
            }
            if (uVar12 == 0) {
              uVar8 = arm_copy_from_user(uVar4,uVar6,uVar13);
            }
            else {
              uVar8 = uVar13;
            }
            puVar14 = puStack_18c;
            uVar6 = uStack_190;
            if (uVar8 != 0) {
              __memzero(uVar4 + (uVar13 - uVar8));
              goto LAB_c0513952;
            }
            puVar7 = puVar7 + 2;
            puVar11 = puVar11 + 3;
          } while (auStack_174 + 4 != puVar7);
          puVar14 = puStack_18c;
          uVar6 = uStack_190;
          uVar8 = sp_mod_exp(auStack_110,puStack_18c,auStack_128,&uStack_11c);
          if (uVar8 == 0) {
            uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
            uVar8 = uStack_158 + 7 >> 3;
            if (!CARRY4(auStack_174[6],uVar8) && auStack_174[6] + uVar8 <= uVar9) {
              uVar9 = 0;
            }
            uStack_158 = puVar14[0xb];
            if (uVar9 == 0) {
              uVar8 = arm_copy_to_user(auStack_174[6],puVar14[9],uVar8);
            }
          }
LAB_c0513952:
          do {
            if (*puVar15 == 0) break;
            puVar15 = puVar15 + 3;
            kfree();
          } while (puVar15 != puVar14 + 0xc);
          if (uVar8 != 0) {
            return uVar8;
          }
          uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
          if (uVar6 < 0xffffffb0 && uVar6 + 0x50 <= uVar9) {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
            uVar9 = arm_copy_to_user(uVar6,auStack_184,0x50);
            return uVar9;
          }
          return 0x50;
        }
      }
      else {
        uVar9 = 0x50;
        puVar7 = auStack_184;
      }
      __memzero(puVar7,uVar9,puVar15);
      return uVar9;
    }
    if (param_2 == 0xc10c636b) {
      uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
      if (param_3 < 0xfffffef4 && param_3 + 0x10c <= uVar9) {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        uStack_2c = arm_copy_from_user(&uStack_134,param_3,0x10c);
        puVar15 = (uint *)((0x10c - uStack_2c) + (int)&uStack_134);
        if (uStack_2c == 0) {
          iVar16 = crypto_get_session_by_sid(iVar16,uStack_134);
          if (iVar16 == 0) {
            if (_DAT_c0847ac0 < 1) {
              return 0xffffffea;
            }
            iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
            uStack_1a0 = 0x335;
            uStack_19c = uStack_134;
            printk(&DAT_c075ef70,iVar16 + 0x30c,*(undefined4 *)(iVar16 + 0x1e8),"get_session_info");
            return 0xffffffea;
          }
          if (*(int *)(iVar16 + 0x14) != 0) {
            if (*(int *)(iVar16 + 0x1c) == 0) {
              iVar3 = *(int *)(iVar16 + 0x2c);
            }
            else {
              iVar3 = *(int *)(iVar16 + 0x34);
            }
            snprintf(acStack_130,0x40,"%s",(char *)(*(int *)(iVar3 + 0x60) + 0x28));
            snprintf(acStack_f0,0x40,"%s",(char *)(*(int *)(iVar3 + 0x60) + 0x68));
            if (*(int *)(*(int *)(iVar3 + 0x60) + 0x10) << 0x13 < 0) {
              uStack_2c = uStack_2c | 1;
            }
          }
          if (*(int *)(iVar16 + 0x5c) != 0) {
            iVar3 = *(int *)(iVar16 + 0x68);
            snprintf(acStack_b0,0x40,"%s",(char *)(*(int *)(iVar3 + 0x60) + 0x28));
            snprintf(acStack_70,0x40,"%s",(char *)(*(int *)(iVar3 + 0x60) + 0x68));
            if (*(int *)(*(int *)(iVar3 + 0x60) + 0x10) << 0x13 < 0) {
              uStack_2c = uStack_2c | 1;
            }
          }
          uStack_30 = (undefined2)*(undefined4 *)(iVar16 + 0x84);
          mutex_unlock(iVar16 + 8);
          uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
          if (param_3 < 0xfffffef4 && param_3 + 0x10c <= uVar9) {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
            uVar9 = arm_copy_to_user(param_3,&uStack_134,0x10c);
            return uVar9;
          }
          return 0x10c;
        }
      }
      else {
        puVar15 = &uStack_134;
        uStack_2c = 0x10c;
      }
      __memzero(puVar15,uStack_2c);
      return 0xfffffff2;
    }
    if (param_2 != 0xc02c636d) {
      return 0xffffffea;
    }
    uVar9 = kcaop_from_user(&uStack_134,iVar16);
    if (uVar9 == 0) {
      uVar9 = crypto_auth_run(iVar16,&uStack_134);
      if (uVar9 == 0) {
        uVar9 = kcaop_to_user(&uStack_134,iVar16,param_3);
        return uVar9;
      }
      if (_DAT_c0847ac0 < 1) {
        return uVar9;
      }
      puVar5 = &DAT_c075f0f0;
      uStack_1a0 = 0x3e2;
    }
    else {
      if (_DAT_c0847ac0 < 1) {
        return uVar9;
      }
      puVar5 = &DAT_c075f010;
      uStack_1a0 = 0x3dc;
    }
    goto LAB_c05139d4;
  }
  puVar15 = &uStack_134;
  uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe4 && param_3 + 0x1c <= uVar9) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    iVar3 = arm_copy_from_user(puVar15,param_3,0x1c);
    if (iVar3 != 0) {
      puVar15 = (uint *)((int)puVar15 + (0x1c - iVar3));
      goto LAB_c0513abe;
    }
    iVar3 = crypto_get_session_by_sid(iVar16,uStack_134);
    if (iVar3 != 0) {
      uStack_118 = 0;
      if (uStack_11c != 0) {
        uStack_118 = *(uint *)(iVar3 + 0x24);
      }
      uStack_104 = 0;
      mutex_unlock(iVar3 + 8);
      uVar9 = uStack_118;
      iStack_c0 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
      uStack_bc = *(undefined4 *)(iStack_c0 + 0x178);
      if (uStack_11c != 0) {
        uVar4 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
        if (!CARRY4(uStack_11c,uStack_118) && uStack_11c + uStack_118 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar4 = arm_copy_from_user(auStack_114,uStack_11c,uStack_118);
        }
        else {
          uVar4 = uStack_118;
        }
        if (uVar4 != 0) {
          uStack_190 = uVar4;
          __memzero(auStack_114 + (uVar9 - uVar4));
          if (_DAT_c0847ac0 < 1) {
            return 0xfffffff2;
          }
          iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
          uStack_198 = uStack_190;
          uStack_194 = uStack_11c;
          uStack_19c = uStack_118;
          uStack_1a0 = 0x2d2;
          uVar9 = 0xfffffff2;
          printk(&DAT_c075efa8,iVar16 + 0x30c,*(undefined4 *)(iVar16 + 0x1e8),"fill_kcop_from_cop");
          goto LAB_c0513ad2;
        }
      }
      uVar9 = crypto_run(iVar16,puVar15);
      if (uVar9 != 0) {
        if (_DAT_c0847ac0 < 1) {
          return uVar9;
        }
        puVar5 = &DAT_c075f048;
        uStack_1a0 = 0x3d5;
        goto LAB_c05139d4;
      }
      if (uStack_104 == 0) {
LAB_c0513756:
        if ((uStack_118 != 0) && ((int)((uint)uStack_12e << 0x1d) < 0)) {
          uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
          if (!CARRY4(uStack_11c,uStack_118) && uStack_11c + uStack_118 <= uVar9) {
            uVar9 = 0;
          }
          if ((uVar9 != 0) || (iVar16 = arm_copy_to_user(uStack_11c,auStack_114), iVar16 != 0))
          goto LAB_c0513736;
        }
        uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
        if (param_3 < 0xffffffe4 && param_3 + 0x1c <= uVar9) {
          uVar9 = 0;
        }
        if ((uVar9 == 0) && (iVar16 = arm_copy_to_user(param_3,puVar15,0x1c), iVar16 == 0)) {
          return 0;
        }
        if (0 < _DAT_c0847ac0) {
          puVar5 = &DAT_c075f0b8;
          iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
          uStack_1a0 = 0x304;
          goto LAB_c05137cc;
        }
      }
      else {
        uVar9 = *(uint *)(((uint)&uStack_1a0 & 0xffffe000) + 8);
        if (!CARRY4(uStack_120,uStack_104) && uStack_120 + uStack_104 <= uVar9) {
          uVar9 = 0;
        }
        if ((uVar9 == 0) && (iVar16 = arm_copy_to_user(uStack_120,auStack_100), iVar16 == 0))
        goto LAB_c0513756;
LAB_c0513736:
        if (0 < _DAT_c0847ac0) {
          puVar5 = &DAT_c075f07c;
          iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
          uStack_1a0 = 0x2ff;
LAB_c05137cc:
          printk(puVar5,iVar16 + 0x30c,*(undefined4 *)(iVar16 + 0x1e8),"kcop_to_user");
          return 0xfffffff2;
        }
      }
      return 0xfffffff2;
    }
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
    uStack_1a0 = 0x2c4;
    uStack_19c = uStack_134;
    uVar9 = 0xffffffea;
    printk(&DAT_c075ef70,iVar16 + 0x30c,*(undefined4 *)(iVar16 + 0x1e8),"fill_kcop_from_cop");
  }
  else {
    iVar3 = 0x1c;
LAB_c0513abe:
    __memzero(puVar15,iVar3);
    uVar9 = 0xfffffff2;
  }
LAB_c0513ad2:
  if (_DAT_c0847ac0 < 1) {
    return uVar9;
  }
  puVar5 = &DAT_c075f010;
  uStack_1a0 = 0x3cf;
LAB_c05139d4:
  iVar16 = *(int *)(((uint)&uStack_1a0 & 0xffffe000) + 0xc);
  printk(puVar5,iVar16 + 0x30c,*(undefined4 *)(iVar16 + 0x1e8),"cryptodev_ioctl");
  return uVar9;
}
