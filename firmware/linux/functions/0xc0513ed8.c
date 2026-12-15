// 功能：执行通用密码请求：校验操作码并按会话号取上下文，支持散列状态导入/导出，普通加解密时复位摘要、判断对齐与零拷贝条件、通过 get_userbuf 构造用户页 scatterlist 或使用标准分块路径，执行 hash_n_crypt 后回写结果并释放页。
// 名称：crypto_run
// 地址：0xc0513ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint crypto_run(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  ushort uVar7;
  void *__src;
  uint uVar8;
  uint uVar9;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (3 < *(ushort *)(param_2 + 1)) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    iVar1 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
    iStack_38 = 0x108;
    uStack_34 = (uint)*(ushort *)(param_2 + 1);
    printk(&DAT_c075f280,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"crypto_run");
    return 0xffffffea;
  }
  iVar1 = crypto_get_session_by_sid(param_1,*param_2);
  if (iVar1 == 0) {
    if (_DAT_c0847ac0 < 1) {
      return 0xffffffea;
    }
    uStack_34 = *param_2;
    iVar1 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
    iStack_38 = 0x10f;
    printk(&DAT_c075ef70,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"crypto_run");
    return 0xffffffea;
  }
  if (*(short *)(param_2 + 1) == 2) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      if (0 < _DAT_c0847ac0) {
        puVar4 = &DAT_c075f2b8;
        iStack_38 = 0x6e;
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xffffffea;
        goto LAB_c05143b2;
      }
    }
    else {
      uVar9 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x68) + 0x60) + -0x3c);
      if (uVar9 <= (uint)param_2[2]) {
        iVar5 = __get_free_pages(0x24000c0,0);
        if (iVar5 == 0) {
          if (_DAT_c0847ac0 < 1) {
LAB_c051428c:
            uVar2 = 0xfffffff4;
            goto LAB_c0513f60;
          }
          iStack_38 = 0x7a;
          puVar4 = &DAT_c075f190;
          iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
          uVar2 = 0xfffffff4;
        }
        else {
          uVar2 = param_2[3];
          uVar3 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
          if (!CARRY4(uVar2,uVar9) && uVar2 + uVar9 <= uVar3) {
            uVar3 = 0;
          }
          if (uVar3 == 0) {
            uVar2 = arm_copy_from_user(iVar5,uVar2,uVar9);
          }
          else {
            uVar2 = uVar9;
          }
          if (uVar2 == 0) {
            uVar2 = cryptodev_hash_import(iVar1 + 0x5c,iVar5);
            free_pages(iVar5,0);
            goto LAB_c0513f60;
          }
          __memzero((uVar9 - uVar2) + iVar5,uVar2);
          if (_DAT_c0847ac0 < 1) {
            uVar2 = 0xfffffff2;
            goto LAB_c0513f60;
          }
          iStack_38 = 0x7f;
          puVar4 = &DAT_c075f334;
          iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
          uVar2 = 0xfffffff2;
        }
LAB_c05143b2:
        printk(puVar4,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"__crypto_import");
        goto LAB_c0513f60;
      }
      if (0 < _DAT_c0847ac0) {
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xffffffea;
        iStack_38 = 0x74;
        uStack_34 = uVar9;
        printk(&DAT_c075f2f8,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"__crypto_import");
        goto LAB_c0513f60;
      }
    }
LAB_c0514220:
    uVar2 = 0xffffffea;
    goto LAB_c0513f60;
  }
  if (*(short *)(param_2 + 1) == 3) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      if (0 < _DAT_c0847ac0) {
        iStack_38 = 0x92;
        puVar4 = &DAT_c075f2b8;
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xffffffea;
        goto LAB_c05142de;
      }
    }
    else {
      uVar9 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x68) + 0x60) + -0x3c);
      if (uVar9 <= (uint)param_2[2]) {
        iVar5 = __get_free_pages(0x24000c0,0);
        if (iVar5 != 0) {
          uVar2 = cryptodev_hash_export(iVar1 + 0x5c,iVar5);
          if (uVar2 == 0) {
            uVar3 = param_2[3];
            uVar8 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
            if (!CARRY4(uVar3,uVar9) && uVar3 + uVar9 <= uVar8) {
              uVar8 = 0;
            }
            if (uVar8 == 0) {
              uVar9 = arm_copy_to_user(uVar3,iVar5,uVar9);
            }
            if (uVar9 != 0) {
              if (_DAT_c0847ac0 < 1) {
                uVar2 = 0xfffffff2;
              }
              else {
                iVar6 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
                uVar2 = 0xfffffff2;
                iStack_38 = 0xa5;
                printk(&DAT_c075f248,iVar6 + 0x30c,*(undefined4 *)(iVar6 + 0x1e8),"__crypto_export")
                ;
              }
            }
          }
          free_pages(iVar5,0);
          goto LAB_c0513f60;
        }
        if (_DAT_c0847ac0 < 1) goto LAB_c051428c;
        puVar4 = &DAT_c075f190;
        iStack_38 = 0x9e;
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xfffffff4;
LAB_c05142de:
        printk(puVar4,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"__crypto_export");
        goto LAB_c0513f60;
      }
      if (0 < _DAT_c0847ac0) {
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xffffffea;
        iStack_38 = 0x98;
        uStack_34 = uVar9;
        printk(&DAT_c075f36c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"__crypto_export");
        goto LAB_c0513f60;
      }
    }
    goto LAB_c0514220;
  }
  if ((*(int *)(iVar1 + 0x5c) != 0) &&
     (((*(ushort *)((int)param_2 + 6) == 0 ||
       ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x19) < 0)) &&
      (uVar2 = cryptodev_hash_reset(iVar1 + 0x5c), uVar2 != 0)))) {
    if (0 < _DAT_c0847ac0) {
      iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
      iStack_38 = 0x11e;
      printk(&DAT_c075f3b4,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_run");
    }
    goto LAB_c0513f60;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar5 = param_2[2];
    if (iVar5 != 0) {
LAB_c0513f28:
      uVar7 = *(ushort *)((int)param_2 + 6);
      if ((int)((uint)uVar7 << 0x1c) < 0) {
        iVar5 = *(int *)(iVar1 + 0x84);
        if (iVar5 != 0) {
          uVar2 = iVar5 - 1;
          if ((param_2[3] & uVar2) != 0) {
            if (1 < _DAT_c0847ac0) {
              iStack_30 = iVar5 + 1;
              iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
              iStack_38 = 0x134;
              uStack_34 = param_2[3];
              printk(&DAT_c075f448,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_run");
              uVar7 = *(ushort *)((int)param_2 + 6);
            }
            *(ushort *)((int)param_2 + 6) = uVar7 & 0xfff7;
            iVar5 = *(int *)(iVar1 + 0x84);
            uVar2 = iVar5 - 1;
            if (iVar5 == 0) {
              iVar5 = param_2[2];
              goto LAB_c0514000;
            }
          }
          uVar9 = param_2[4];
          if ((uVar9 & uVar2) == 0) {
            if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x1c) < 0) goto LAB_c0513f38;
            iVar5 = param_2[2];
          }
          else {
            if (1 < _DAT_c0847ac0) {
              iStack_30 = iVar5 + 1;
              iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
              iStack_38 = 0x13a;
              uStack_34 = uVar9;
              printk(&DAT_c075f4a8,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_run");
              uVar9 = param_2[4];
            }
            iVar5 = param_2[2];
            *(ushort *)((int)param_2 + 6) = *(ushort *)((int)param_2 + 6) & 0xfff7;
          }
          goto LAB_c0514002;
        }
LAB_c0513f38:
        uVar2 = __crypto_run_std(iVar1,param_2);
      }
      else {
LAB_c0514000:
        uVar9 = param_2[4];
LAB_c0514002:
        uStack_34 = param_2[0x1d];
        iStack_30 = param_2[0x1e];
        puStack_28 = &uStack_1c;
        puStack_2c = &uStack_20;
        iStack_38 = iVar5;
        iVar5 = get_userbuf(iVar1,param_2[3],iVar5,uVar9);
        if (iVar5 != 0) {
          if (0 < _DAT_c0847ac0) {
            iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
            iStack_38 = 0xf7;
            printk(&DAT_c075f50c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"__crypto_run_zc");
          }
          goto LAB_c0513f38;
        }
        iStack_38 = param_2[2];
        uVar2 = hash_n_crypt(iVar1,param_2,uStack_20,uStack_1c);
        release_user_pages(iVar1);
      }
      if (uVar2 != 0) goto LAB_c0513f60;
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar9 = *(uint *)(iVar1 + 0x24);
        __src = (void *)(iVar1 + 0x4c);
        goto LAB_c0513faa;
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar1 + 0x18);
    uVar9 = param_2[2];
    __aeabi_uidivmod(uVar9,iVar5);
    if (extraout_r1 != 0) {
      if (0 < _DAT_c0847ac0) {
        iVar6 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        uVar2 = 0xffffffea;
        iStack_38 = 0x127;
        uStack_34 = uVar9;
        iStack_30 = iVar5;
        printk(&DAT_c075f3f4,iVar6 + 0x30c,*(undefined4 *)(iVar6 + 0x1e8),"crypto_run");
        goto LAB_c0513f60;
      }
      goto LAB_c0514220;
    }
    uVar9 = *(uint *)(iVar1 + 0x24);
    uVar2 = param_2[7];
    if ((int)uVar9 <= (int)param_2[7]) {
      uVar2 = uVar9;
    }
    if (0xf < uVar2) {
      uVar2 = 0x10;
    }
    __src = mmiocpy((void *)(iVar1 + 0x4c),param_2 + 8,uVar2);
    iVar5 = param_2[2];
    if (iVar5 != 0) goto LAB_c0513f28;
LAB_c0513faa:
    uVar2 = param_2[7];
    if ((int)uVar9 <= (int)param_2[7]) {
      uVar2 = uVar9;
    }
    if (0xf < uVar2) {
      uVar2 = 0x10;
    }
    mmiocpy(param_2 + 8,__src,uVar2);
  }
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x5c) != 0) {
    uVar7 = *(ushort *)((int)param_2 + 6);
    uVar2 = uVar7 & 2;
    if ((((uVar7 & 2) != 0) || (-1 < (int)((uint)uVar7 << 0x1f))) || (param_2[2] == 0)) {
      uVar2 = cryptodev_hash_final(iVar1 + 0x5c,param_2 + 0xd);
      if (uVar2 == 0) {
        param_2[0xc] = *(undefined4 *)(iVar1 + 0x60);
      }
      else if (-1 < _DAT_c0847ac0) {
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        iStack_38 = 0x153;
        uStack_34 = uVar2;
        printk(&DAT_c075f15c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_run");
      }
    }
  }
LAB_c0513f60:
  mutex_unlock(iVar1 + 8);
  return uVar2;
}
