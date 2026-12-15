// 功能：把内核缓冲区数据写入 iov_iter 目标并同步计算校验和：用户缓冲区用 arm_copy_to_user，内核/pipe 段用 csum_partial_copy_nocheck，返回写入字节数并输出校验和。
// 名称：csum_and_copy_to_iter
// 地址：0xc053ac98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint csum_and_copy_to_iter(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puStack_48;
  uint *puStack_44;
  int iStack_40;
  int *piStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar3 = *param_4;
  uVar14 = *param_3;
  puStack_48 = param_3;
  if ((uVar3 & 8) != 0) {
    warn_slowpath_null("lib/iov_iter.c",0x45f);
    return 0;
  }
  uVar10 = param_4[2];
  if (uVar10 <= param_2) {
    param_2 = uVar10;
  }
  uStack_30 = param_2;
  if (uVar10 == 0) goto LAB_c053ade0;
  uVar9 = param_4[1];
  if ((uVar3 & 4) == 0) {
    puVar11 = (uint *)param_4[3];
    if ((uVar3 & 2) == 0) {
      uVar3 = puVar11[1] - uVar9;
      if (param_2 <= puVar11[1] - uVar9) {
        uVar3 = param_2;
      }
      uVar13 = param_2;
      iStack_40 = param_1;
      if (uVar3 == 0) {
joined_r0xc053b022:
        if (uVar13 != 0) {
          puStack_44 = param_4;
LAB_c053ad66:
          do {
            puVar8 = puVar11 + 3;
            puVar11 = puVar11 + 2;
            uVar9 = *puVar8;
            if (uVar13 <= *puVar8) {
              uVar9 = uVar13;
            }
            piStack_3c = (int *)(iStack_40 + uVar9);
          } while (uVar9 == 0);
          uVar6 = *puVar11;
          puStack_38 = (uint *)csum_partial(iStack_40,uVar9,0);
          uVar4 = *(uint *)(((uint)&puStack_48 & 0xffffe000) + 8);
          uVar10 = uVar4;
          if (!CARRY4(uVar6,uVar9) && uVar6 + uVar9 <= uVar4) {
            uVar10 = 0;
          }
          if (uVar10 != 0) {
LAB_c053adae:
            uVar9 = 0;
            param_4 = puStack_44;
            goto LAB_c053adb6;
          }
          if (!CARRY4(uVar6,uVar9) && uVar6 + uVar9 <= uVar4) {
            uVar4 = 0;
          }
          if ((uVar4 != 0) || (iVar1 = arm_copy_to_user(uVar6,iStack_40,uVar9), iVar1 != 0))
          goto LAB_c053adae;
          uVar10 = uVar3 & 1;
          uVar3 = uVar3 + uVar9;
          puVar8 = puStack_38;
          if (uVar10 != 0) {
            puVar8 = (uint *)((uint)puStack_38 >> 8 | (int)puStack_38 << 0x18);
          }
          uVar13 = uVar13 - uVar9;
          uVar14 = (int)puVar8 + uVar14 + (uint)CARRY4((uint)puVar8,uVar14);
          if (uVar13 != 0) {
            iStack_40 = (int)piStack_3c;
            goto LAB_c053ad66;
          }
          param_4 = puStack_44;
        }
      }
      else {
        puStack_44 = (uint *)*puVar11;
        iStack_40 = param_1 + uVar3;
        uVar6 = (int)puStack_44 + uVar9;
        puStack_44 = (uint *)csum_partial(param_1,uVar3);
        uVar4 = *(uint *)(((uint)&puStack_48 & 0xffffe000) + 8);
        uVar10 = uVar4;
        if (!CARRY4(uVar6,uVar3) && uVar6 + uVar3 <= uVar4) {
          uVar10 = 0;
        }
        if (uVar10 == 0) {
          uVar7 = uVar6 + uVar3;
          uVar10 = uVar7;
          if (!CARRY4(uVar6,uVar3)) {
            uVar10 = (uVar7 - uVar4) - 1;
          }
          if (!CARRY4(uVar6,uVar3) && uVar7 <= uVar4) {
            uVar4 = 0;
          }
          if ((uVar4 == 0) && (iVar1 = arm_copy_to_user(uVar6,param_1,uVar3,uVar10), iVar1 == 0)) {
            uVar9 = uVar9 + uVar3;
            uVar14 = (uint)CARRY4(uVar14,(uint)puStack_44) + uVar14 + (int)puStack_44;
            uVar13 = param_2 - uVar3;
            goto joined_r0xc053b022;
          }
        }
      }
LAB_c053adb6:
      uVar3 = puVar11[1];
      uVar10 = param_4[2];
      uVar4 = param_4[3];
      if (uVar9 == uVar3) {
        puVar11 = puVar11 + 2;
      }
      param_4[3] = (uint)puVar11;
      if (uVar9 == uVar3) {
        uVar9 = 0;
      }
      param_4[4] = param_4[4] - ((int)((int)puVar11 - uVar4) >> 3);
      uStack_30 = param_2 - uVar13;
    }
    else {
      uVar3 = puVar11[1] - uVar9;
      if (param_2 <= puVar11[1] - uVar9) {
        uVar3 = param_2;
      }
      if (uVar3 == 0) {
      }
      else {
        iVar1 = *puVar11 + uVar9;
        uVar9 = uVar9 + uVar3;
        uVar10 = csum_partial_copy_nocheck(param_1,iVar1,uVar3);
        uVar14 = (uint)CARRY4(uVar14,uVar10) + uVar14 + uVar10;
        param_1 = param_1 + uVar3;
        param_2 = param_2 - uVar3;
      }
      if (param_2 != 0) {
        while( true ) {
          do {
            puVar8 = puVar11 + 3;
            puVar11 = puVar11 + 2;
            uVar9 = *puVar8;
            if (param_2 <= *puVar8) {
              uVar9 = param_2;
            }
          } while (uVar9 == 0);
          uVar10 = csum_partial_copy_nocheck(param_1,*puVar11,uVar9,0);
          uVar13 = uVar3 & 1;
          uVar3 = uVar3 + uVar9;
          if (uVar13 != 0) {
            uVar10 = uVar10 >> 8 | uVar10 << 0x18;
          }
          param_2 = param_2 - uVar9;
          uVar14 = (uint)CARRY4(uVar14,uVar10) + uVar14 + uVar10;
          if (param_2 == 0) break;
          param_1 = param_1 + uVar9;
        }
      }
      uVar13 = puVar11[1];
      uVar10 = param_4[2];
      uVar3 = param_4[3];
      if (uVar13 == uVar9) {
        puVar11 = puVar11 + 2;
      }
      param_4[3] = (uint)puVar11;
      if (uVar13 == uVar9) {
        uVar9 = 0;
      }
      param_4[4] = param_4[4] - ((int)((int)puVar11 - uVar3) >> 3);
    }
  }
  else {
    puStack_44 = (uint *)param_4[3];
    uStack_34 = (uint)puStack_44;
    if (param_2 != 0) {
      uVar3 = (uint)&puStack_48 & 0xffffe000;
      piStack_3c = (int *)&DAT_c08424f8;
      puStack_38 = &DAT_c0803a80;
      iVar1 = 0;
      iStack_40 = 0;
      do {
        do {
          iVar5 = (int)puStack_44 + iVar1 * 0xc;
          uVar10 = *(int *)(iVar5 + 4) - uVar9;
          if (param_2 <= uVar10) {
            uVar10 = param_2;
          }
        } while (uVar10 == 0);
        iVar2 = *(int *)((int)puStack_44 + iVar1 * 0xc);
        iVar5 = *(int *)(iVar5 + 8);
        *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + 1;
        puStack_44 = (uint *)*puStack_38;
        iVar12 = param_1 + uVar10;
        puVar11 = (uint *)csum_partial_copy_nocheck
                                    (param_1,iVar5 + uVar9 +
                                             ((int)puStack_44 + (iVar2 - *piStack_3c >> 5)) * 0x1000
                                             + 0x7f000000,uVar10,0);
        *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
          puStack_44 = puVar11;
          warn_slowpath_null("include/linux/uaccess.h",0x12);
          puVar11 = puStack_44;
        }
        if (iStack_40 << 0x1f < 0) {
          puVar11 = (uint *)((uint)puVar11 >> 8 | (int)puVar11 << 0x18);
        }
        iStack_40 = iStack_40 + uVar10;
        uVar14 = uVar14 + (int)puVar11 + (uint)CARRY4(uVar14,(uint)puVar11);
        uVar13 = param_4[3];
        puVar11 = (uint *)uVar13;
        if ((param_2 < uVar10) && (DAT_c08347d4 == '\0')) {
          DAT_c08347d4 = '\x01';
          uStack_2c = uVar13;
          warn_slowpath_fmt("include/linux/bvec.h",0x49,
                            "Attempted to advance past end of bvec iter\n");
          puVar11 = (uint *)param_4[3];
          uVar13 = uStack_2c;
        }
        do {
          puStack_44 = puVar11;
          iVar5 = iVar1 * 0xc;
          uVar4 = param_2;
          if (uVar10 <= param_2) {
            uVar4 = uVar10;
          }
          uVar6 = *(uint *)(uVar13 + iVar5 + 4);
          uVar7 = uVar6 - uVar9;
          if (uVar7 <= uVar4) {
            uVar4 = uVar7;
          }
          uVar9 = uVar9 + uVar4;
          uVar10 = uVar10 - uVar4;
          param_2 = param_2 - uVar4;
          if (uVar6 == uVar9) {
            iVar1 = iVar1 + 1;
            iVar5 = iVar5 + 0xc;
            uVar9 = 0;
          }
          puVar11 = puStack_44;
        } while (uVar10 != 0);
        param_1 = iVar12;
      } while (param_2 != 0);
      puStack_44 = (uint *)((int)puStack_44 + iVar5);
      uVar10 = param_4[2];
    }
    param_4[3] = (uint)puStack_44;
    param_4[4] = param_4[4] + ((int)((int)puStack_44 - uStack_34) >> 2) * 0x55555555;
  }
  param_4[1] = uVar9;
  param_4[2] = uVar10 - uStack_30;
LAB_c053ade0:
  *puStack_48 = uVar14;
  return uStack_30;
}
