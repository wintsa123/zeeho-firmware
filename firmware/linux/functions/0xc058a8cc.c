// 功能：runtime resume 主流程：递增使用计数、处理 idle/suspend 竞争、准备并调用 resume 回调、更新状态并唤醒等待者。
// 名称：rpm_resume
// 地址：0xc058a8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rpm_resume(int *param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *******pppppppuStack_20;
  undefined4 *******pppppppuStack_1c;

  if (param_1[0x29] != 0) {
    return 0xffffffea;
  }
  iVar9 = 0;
LAB_c058a926:
  do {
    uVar7 = *(byte *)(param_1 + 0x26) & 7;
    if (uVar7 == 1) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1c)) {
LAB_c058aa5a:
        uVar7 = 0xfffffff3;
        goto joined_r0xc058aa7e;
      }
      if (param_1[0x28] == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0xfffffff3;
      }
      goto joined_r0xc058a9f2;
    }
    if ((*(byte *)(param_1 + 0x26) & 7) != 0) goto LAB_c058aa5a;
    bVar1 = *(byte *)((int)param_1 + 0x99);
    param_1[0x27] = uVar7;
    if (((bVar1 & 0x10) == 0) && (param_1[0x1c] != 0)) {
      del_timer(param_1 + 0x16);
      uVar3 = param_1[0x28];
      param_1[0x1c] = bVar1 & 0x10;
    }
    else {
      uVar3 = param_1[0x28];
    }
    if (uVar3 == 0) {
      uVar7 = 1;
      goto joined_r0xc058aa7e;
    }
    if ((uVar3 & 0xfffffffd) != 1) {
      uVar5 = (uint)*(byte *)((int)param_1 + 0x99);
      uVar7 = uVar5 & 2;
      if ((*(byte *)((int)param_1 + 0x99) & 2) != 0) {
        if (iVar9 != 0) {
          if ((param_2 & 1) == 0) {
            iVar6 = param_1[0x2e];
            param_1[0x2e] = -30000;
            if ((*(byte *)(param_1 + 0x26) & 7) == 0) goto LAB_c058aae4;
            param_1[0x28] = 0;
            param_1[0x2b] = -30000;
            uVar7 = 0;
            goto LAB_c058ab10;
          }
          param_1[0x27] = 4;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x26) << 0x1b)) goto LAB_c058ac84;
          uVar7 = 0;
          goto joined_r0xc058a98e;
        }
        if (*param_1 == 0) {
          if ((param_2 & 1) != 0) {
LAB_c058ad34:
            bVar1 = *(byte *)(param_1 + 0x26);
            param_1[0x27] = 4;
            if ((bVar1 & 0x10) == 0) {
              *(byte *)(param_1 + 0x26) = bVar1 | 0x10;
              queue_work_on(1,_DAT_c08397a4,param_1 + 0x1d);
              return bVar1 & 0x10;
            }
            return 0;
          }
          iVar6 = param_1[0x2e];
          param_1[0x2e] = -30000;
          if ((*(byte *)(param_1 + 0x26) & 7) == 0) goto LAB_c058aae4;
          param_1[0x28] = 0;
          param_1[0x2b] = -30000;
          uVar7 = 0;
          goto LAB_c058ab2a;
        }
        iVar6 = *param_1;
        if (((*(ushort *)(iVar6 + 0x98) & 0x107) == 0) && (*(int *)(iVar6 + 0xa0) != 0)) {
          if ((int)(param_2 << 0x1f) < 0) goto LAB_c058ad34;
          uVar5 = (uint)*(byte *)((int)param_1 + 0x99);
          goto LAB_c058aa02;
        }
        piVar8 = (int *)(iVar6 + 0x94);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = *piVar8 + 1;
        iVar6 = param_1[0x2e];
        param_1[0x2e] = -30000;
        if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
          uVar3 = param_1[0x28];
          uVar7 = 1;
LAB_c058aae8:
          if (uVar3 == 2) {
            param_1[0x2d] = (-30000 - iVar6) + param_1[0x2d];
          }
          else {
            param_1[0x2c] = (-30000 - iVar6) + param_1[0x2c];
          }
LAB_c058ab02:
          param_1[0x28] = 0;
          param_1[0x2b] = -30000;
          if (iVar9 != 0) {
LAB_c058ab10:
            piVar8 = (int *)(iVar9 + 0x94);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
          }
        }
        else {
          uVar7 = 1;
          param_1[0x28] = 0;
          param_1[0x2b] = -30000;
        }
LAB_c058ab2a:
        __wake_up(param_1 + 0x21,3,0);
LAB_c058ab38:
        rpm_idle(param_1,1);
joined_r0xc058a9f2:
        if (iVar9 == 0) {
          return uVar7;
        }
        goto LAB_c058a9d0;
      }
      if ((int)(param_2 << 0x1f) < 0) {
        param_1[0x27] = 4;
        if ((int)((uint)*(byte *)(param_1 + 0x26) << 0x1b) < 0) goto joined_r0xc058aa7e;
LAB_c058ac84:
        *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 0x10;
        uVar7 = 0;
        queue_work_on(1,_DAT_c08397a4,param_1 + 0x1d);
        goto joined_r0xc058a9f2;
      }
      if (iVar9 == 0) {
LAB_c058aa02:
        iVar9 = *param_1;
        if ((iVar9 != 0) && (-1 < (int)(uVar5 << 0x1d))) {
          piVar8 = (int *)(iVar9 + 0x90);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = *piVar8 + 1;
          if ((((*(byte *)(iVar9 + 0x98) & 7) != 0) || ((*(byte *)(iVar9 + 0x99) & 1) != 0)) ||
             (rpm_resume(iVar9), *(int *)(iVar9 + 0xa0) == 0)) goto LAB_c058a91e;
          uVar5 = (uint)*(byte *)((int)param_1 + 0x99);
          uVar7 = 0xfffffff0;
          goto joined_r0xc058a98e;
        }
        if ((uVar5 & 2) == 0) goto LAB_c058ab5a;
      }
      else {
LAB_c058ab5a:
        iVar6 = param_1[0x2e];
        param_1[0x2e] = -30000;
        if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
          if (param_1[0x28] == 2) {
            param_1[0x2d] = (-30000 - iVar6) + param_1[0x2d];
          }
          else {
            param_1[0x2c] = (-30000 - iVar6) + param_1[0x2c];
          }
        }
        param_1[0x28] = 1;
        uVar4 = __rpm_get_callback(param_1,0x54);
        dev_pm_disable_wake_irq_check(param_1);
        uVar7 = rpm_callback(uVar4,param_1);
        if (uVar7 != 0) {
          iVar6 = param_1[0x2e];
          param_1[0x2e] = -30000;
          if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
            if (param_1[0x28] == 2) {
              param_1[0x2d] = (-30000 - iVar6) + param_1[0x2d];
            }
            else {
              param_1[0x2c] = (-30000 - iVar6) + param_1[0x2c];
            }
          }
          param_1[0x28] = 2;
          if (param_1[0x1c] != 0) {
            del_timer(param_1 + 0x16);
            param_1[0x1c] = 0;
          }
          param_1[0x27] = 0;
          dev_pm_enable_wake_irq_check(param_1,0);
          __wake_up(param_1 + 0x21,3,0,0);
          if ((int)uVar7 < 0) goto joined_r0xc058aa7e;
          goto LAB_c058ab38;
        }
      }
      iVar6 = param_1[0x2e];
      uVar7 = 0;
      param_1[0x2e] = -30000;
      if ((*(byte *)(param_1 + 0x26) & 7) != 0) goto LAB_c058ab02;
      uVar3 = param_1[0x28];
LAB_c058aae4:
      uVar7 = 0;
      goto LAB_c058aae8;
    }
    uStack_2c = 0;
    uStack_24 = 0xc043a2f9;
    pppppppuStack_20 = &pppppppuStack_20;
    uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    pppppppuStack_1c = pppppppuStack_20;
    if ((param_2 & 3) != 0) {
      if (uVar3 == 3) {
        uVar7 = 0;
        *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 0x20;
      }
      else {
        uVar7 = 0xffffff8d;
      }
      goto joined_r0xc058aa7e;
    }
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1d)) goto code_r0xc058a918;
LAB_c058a91e:
  } while (param_1[0x29] == 0);
  goto LAB_c058a9c8;
code_r0xc058a918:
  while (prepare_to_wait(param_1 + 0x21,&uStack_2c,2), (param_1[0x28] & 0xfffffffdU) == 1) {
    enableIRQinterrupts();
    schedule();
    disableIRQinterrupts();
  }
  finish_wait(param_1 + 0x21,&uStack_2c);
  if (param_1[0x29] != 0) {
LAB_c058a9c8:
    uVar7 = 0xffffffea;
joined_r0xc058aa7e:
    if (iVar9 == 0) {
      return uVar7;
    }
LAB_c058a9d0:
    uVar5 = (uint)*(byte *)((int)param_1 + 0x99);
joined_r0xc058a98e:
    if ((int)(uVar5 << 0x1d) < 0) {
      return uVar7;
    }
    enableIRQinterrupts();
    __pm_runtime_idle(iVar9,5);
    disableIRQinterrupts();
    return uVar7;
  }
  goto LAB_c058a926;
}
