// 功能：hidraw ioctl：处理 HIDIOCGRAWINFO、FEATURE 读写、报告描述符读取等命令，完成设备信息回填和用户态数据拷贝。
// 名称：hidraw_ioctl
// 地址：0xc060cb50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 hidraw_ioctl(int param_1,uint param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r2;
  int iVar6;
  uint uVar7;
  int extraout_r3;
  undefined4 *puVar8;
  char *__s;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined2 uStack_1c;
  undefined2 uStack_1a;

  uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0x2c);
  mutex_lock(&DAT_c082dce4);
  iVar6 = *(int *)(&DAT_c084b0b8 + (uVar9 & 0xfffff) * 4);
  uVar9 = extraout_r1;
  if ((iVar6 == 0) || (uVar9 = 0, *(int *)(iVar6 + 4) == 0)) {
LAB_c060cdde:
    lVar11 = CONCAT44(uVar9,0xffffffed);
    goto LAB_c060cc38;
  }
  if (param_2 == 0x80084803) {
    iVar6 = *(int *)(iVar6 + 0x14);
    auStack_20 = (undefined1  [4])(uint)*(ushort *)(iVar6 + 0x20);
    uVar9 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar9) {
      uVar9 = 0;
    }
    uVar4 = *(uint *)(iVar6 + 0x24);
    uStack_1c = (undefined2)uVar4;
    uStack_1a = (undefined2)*(undefined4 *)(iVar6 + 0x28);
    if (uVar9 == 0) {
      uVar10 = arm_copy_to_user(param_3,auStack_20);
      goto joined_r0xc060ccda;
    }
  }
  else {
    if (param_2 == 0x90044802) {
      uVar10 = __get_user_4(param_3,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
      uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) goto LAB_c060cc14;
      if (0xfff < extraout_r2) goto LAB_c060cd12;
      iVar6 = *(int *)(extraout_r3 + 0x14);
      param_3 = param_3 + 4;
      uVar4 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
      uVar9 = extraout_r2;
      if (*(uint *)(iVar6 + 0xc) <= extraout_r2) {
        uVar9 = *(uint *)(iVar6 + 0xc);
      }
      uVar10 = CONCAT44(iVar6,uVar9);
      if (!CARRY4(param_3,uVar9) && param_3 + uVar9 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        uVar10 = arm_copy_to_user(param_3,*(undefined4 *)(iVar6 + 8));
      }
    }
    else {
      if (param_2 != 0x80044801) {
        uVar4 = (param_2 & 0xffff) >> 8;
        if (uVar4 != 0x48) {
LAB_c060cd12:
          lVar11 = CONCAT44(uVar4,0xffffffea);
          goto LAB_c060cc38;
        }
        uVar9 = param_2 & 0xff;
        if (uVar9 == 6) {
          lVar11 = hidraw_send_report(param_1,param_3,(param_2 & 0x3fffffff) >> 0x10,2);
          goto LAB_c060cc38;
        }
        if (uVar9 == 7) {
          uVar9 = param_2 >> 0x10;
          uVar4 = (param_2 & 0x3fffffff) >> 0x10;
          iVar6 = *(int *)(&DAT_c084b0b8 +
                          (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff) * 4);
          if (((iVar6 == 0) || (*(int *)(iVar6 + 4) == 0)) ||
             (iVar6 = *(int *)(iVar6 + 0x14), *(int *)(*(int *)(iVar6 + 0xdc4) + 0x20) == 0))
          goto LAB_c060cdde;
          if (0x2000 < uVar4) {
            printk(&DAT_c0780efc,
                   *(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x1e8));
            lVar11 = CONCAT44(extraout_r1_01,0xffffffea);
            goto LAB_c060cc38;
          }
          if ((uVar9 & 0x3ffe) == 0) {
            printk(&DAT_c0780f28,
                   *(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x1e8));
            lVar11 = CONCAT44(extraout_r1_02,0xffffffea);
            goto LAB_c060cc38;
          }
          uVar10 = __kmalloc(uVar4,0x24000c0);
          iVar2 = (int)uVar10;
          if (iVar2 == 0) {
            lVar11 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),0xfffffff4);
            goto LAB_c060cc38;
          }
          uVar5 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
          uVar7 = param_3 + 1;
          uVar9 = uVar7;
          if (param_3 != 0xffffffff) {
            uVar9 = (uVar7 - uVar5) - 1;
          }
          if (param_3 != 0xffffffff && uVar7 <= uVar5) {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            iVar3 = arm_copy_from_user(auStack_20,param_3,1,uVar9);
            puVar8 = (undefined4 *)((int)auStack_20 + (1 - iVar3));
            if (iVar3 != 0) goto LAB_c060cdf4;
            uStack_24 = 1;
            uStack_28 = 2;
            uVar9 = (**(code **)(*(int *)(iVar6 + 0xdc4) + 0x20))
                              (iVar6,(uint)(byte)auStack_20[0],iVar2,uVar4);
            if (-1 < (int)uVar9) {
              if (uVar4 <= uVar9) {
                uVar9 = uVar4;
              }
              uVar5 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
              uVar7 = param_3 + uVar9;
              uVar4 = uVar7;
              if (!CARRY4(param_3,uVar9)) {
                uVar4 = (uVar7 - uVar5) - 1;
              }
              if (!CARRY4(param_3,uVar9) && uVar7 <= uVar5) {
                uVar5 = 0;
              }
              uVar7 = uVar9;
              if (uVar5 == 0) {
                uVar7 = arm_copy_to_user(param_3,iVar2,uVar9,uVar4);
              }
              if (uVar7 != 0) {
                uVar9 = 0xfffffff2;
              }
            }
          }
          else {
            puVar8 = (undefined4 *)auStack_20;
            iVar3 = 1;
LAB_c060cdf4:
            __memzero(puVar8,iVar3);
            uVar9 = 0xfffffff2;
          }
          kfree(iVar2);
          lVar11 = CONCAT44(extraout_r1_00,uVar9);
          goto LAB_c060cc38;
        }
        if (param_2 >> 0x1e != 2) goto LAB_c060cd12;
        if (uVar9 == 4) {
          __s = (char *)(*(int *)(iVar6 + 0x14) + 0xdf0);
        }
        else {
          if (uVar9 != 5) {
            lVar11 = 0x48ffffffe7;
            goto LAB_c060cc38;
          }
          __s = (char *)(*(int *)(iVar6 + 0x14) + 0xe70);
        }
        uVar4 = (param_2 & 0x3fffffff) >> 0x10;
        sVar1 = strlen(__s);
        uVar9 = sVar1 + 1;
        if (uVar4 < uVar9) {
          uVar7 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
          uVar5 = param_3 + uVar4;
          uVar9 = uVar5;
          if (!CARRY4(param_3,uVar4)) {
            uVar9 = (uVar5 - uVar7) - 1;
          }
          uVar10 = CONCAT44(uVar9,uVar4);
          lVar11 = CONCAT44(uVar9,uVar4);
          if (!CARRY4(param_3,uVar4) && uVar5 <= uVar7) {
            uVar7 = 0;
          }
          uVar9 = uVar4;
          if (uVar7 == 0) goto LAB_c060ccf0;
        }
        else {
          uVar7 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
          uVar5 = param_3 + uVar9;
          uVar4 = uVar5;
          if (!CARRY4(param_3,uVar9)) {
            uVar4 = (uVar5 - uVar7) - 1;
          }
          if (!CARRY4(param_3,uVar9) && uVar5 <= uVar7) {
            uVar7 = 0;
          }
          if (uVar7 != 0) goto LAB_c060cc14;
LAB_c060ccf0:
          uVar10 = arm_copy_to_user(param_3,__s);
          lVar11 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9);
        }
        uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) goto LAB_c060cc38;
        goto LAB_c060cc14;
      }
      uVar10 = __put_user_4(param_3,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                            *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc));
    }
joined_r0xc060ccda:
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      lVar11 = (ulonglong)uVar4 << 0x20;
      goto LAB_c060cc38;
    }
  }
LAB_c060cc14:
  lVar11 = CONCAT44(uVar4,0xfffffff2);
LAB_c060cc38:
  mutex_unlock(&DAT_c082dce4,(int)((ulonglong)lVar11 >> 0x20));
  return (int)lVar11;
}
