// 功能：runtime suspend 主流程：检查挂起许可、处理 autosuspend 定时器、等待并发 resume、准备并调用 suspend 回调、更新状态并唤醒等待者。
// 名称：rpm_suspend
// 地址：0xc058a3dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rpm_suspend(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *******pppppppuStack_24;

  while( true ) {
    while( true ) {
      iVar2 = rpm_check_suspend_allowed(param_1);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((param_1[0x28] == 1) && (-1 < (int)(param_2 << 0x1f))) {
        return -0xb;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar6 = param_2 & 8;
      if ((((uVar6 != 0) && (param_1[0x28] != 3)) &&
          ((int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1c) < 0)) &&
         (iVar2 = pm_runtime_autosuspend_expiration_part_0(param_1), iVar2 != 0)) {
        param_1[0x27] = 0;
        if ((param_1[0x1c] == 0) || (iVar2 - param_1[0x1c] < 0)) {
          param_1[0x1c] = iVar2;
          mod_timer(param_1 + 0x16,iVar2);
        }
        *(byte *)((int)param_1 + 0x99) = *(byte *)((int)param_1 + 0x99) | 0x10;
        return 0;
      }
      if (param_1[0x1c] != 0) {
        del_timer(param_1 + 0x16);
        param_1[0x1c] = 0;
      }
      param_1[0x27] = 0;
      if (param_1[0x28] != 3) break;
      uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
      uStack_34 = 0;
      pppppppuStack_28 = &pppppppuStack_28;
      uStack_2c = 0xc043a2f9;
      if ((param_2 & 3) != 0) {
        return -0x73;
      }
      pppppppuStack_24 = pppppppuStack_28;
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1d)) {
        while (prepare_to_wait(param_1 + 0x21,&uStack_34,2), param_1[0x28] == 3) {
          enableIRQinterrupts();
          schedule();
          disableIRQinterrupts();
        }
        finish_wait(param_1 + 0x21,&uStack_34);
      }
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1e) < 0) break;
    if ((int)(param_2 << 0x1f) < 0) {
      if (uVar6 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
      param_1[0x27] = iVar2;
      uVar3 = _DAT_c08397a4;
      if ((int)((uint)*(byte *)(param_1 + 0x26) << 0x1b) < 0) {
        return 0;
      }
      *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 0x10;
      queue_work_on(1,uVar3,param_1 + 0x1d);
      return 0;
    }
    iVar2 = param_1[0x2e];
    param_1[0x2e] = -30000;
    if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
      if (param_1[0x28] == 2) {
        param_1[0x2d] = (-30000 - iVar2) + param_1[0x2d];
      }
      else {
        param_1[0x2c] = (-30000 - iVar2) + param_1[0x2c];
      }
    }
    param_1[0x28] = 3;
    uVar3 = __rpm_get_callback(param_1,0x50);
    dev_pm_enable_wake_irq_check(param_1,1);
    iVar2 = rpm_callback(uVar3,param_1);
    if (iVar2 == 0) break;
    dev_pm_disable_wake_irq_check(param_1);
    iVar4 = param_1[0x2e];
    param_1[0x2e] = -30000;
    if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
      if (param_1[0x28] == 2) {
        param_1[0x2d] = (-30000 - iVar4) + param_1[0x2d];
      }
      else {
        param_1[0x2c] = (-30000 - iVar4) + param_1[0x2c];
      }
    }
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xdf;
    param_1[0x28] = 0;
    __wake_up(param_1 + 0x21,3,0,0);
    if (iVar2 != -0xb && iVar2 != -0x10) {
      if (param_1[0x1c] != 0) {
        del_timer(param_1 + 0x16);
        param_1[0x1c] = 0;
      }
      param_1[0x27] = 0;
      return iVar2;
    }
    param_1[0x29] = 0;
    if (((uVar6 == 0) || (-1 < (int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1c))) ||
       (iVar4 = pm_runtime_autosuspend_expiration_part_0(param_1), iVar4 == 0)) {
      return iVar2;
    }
  }
  iVar2 = param_1[0x2e];
  param_1[0x2e] = -30000;
  if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
    if (param_1[0x28] == 2) {
      param_1[0x2d] = (-30000 - iVar2) + param_1[0x2d];
    }
    else {
      param_1[0x2c] = (-30000 - iVar2) + param_1[0x2c];
    }
  }
  param_1[0x28] = 2;
  if (param_1[0x1c] != 0) {
    del_timer(param_1 + 0x16);
    param_1[0x1c] = 0;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    __wake_up(param_1 + 0x21,3,0,0);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x26) << 0x1a)) {
      return 0;
    }
  }
  else {
    piVar5 = (int *)(iVar2 + 0x94);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      if (*piVar5 == 0) goto LAB_c058a62c;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + -1;
LAB_c058a62c:
    __wake_up(param_1 + 0x21,3,0);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x26) << 0x1a)) {
      if ((int)((uint)*(byte *)(iVar2 + 0x99) << 0x1f) < 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0x99) << 0x1d) < 0) {
        return 0;
      }
      rpm_idle(iVar2,1);
      return 0;
    }
  }
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xdf;
  rpm_resume(param_1,0);
  return -0xb;
}
