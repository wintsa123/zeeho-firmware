// 功能：设置设备 runtime PM 状态：校验父子状态一致性、取消定时器并更新 status，失败打印告警。
// 名称：__pm_runtime_set_status
// 地址：0xc058af00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __pm_runtime_set_status(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar2 = *param_1;
  if ((param_2 & 0xfffffffd) != 0) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  if ((param_1[0x29] == 0) && ((*(byte *)(param_1 + 0x26) & 7) == 0)) {
    return 0xfffffff5;
  }
  if (param_1[0x28] != param_2) {
    if (param_2 != 2) {
      if (iVar2 == 0) {
        bVar3 = 0;
      }
      else {
        if ((((*(byte *)(iVar2 + 0x98) & 7) == 0) &&
            (-1 < (int)((uint)*(byte *)(iVar2 + 0x99) << 0x1f))) && (*(int *)(iVar2 + 0xa0) != 0)) {
          iVar6 = param_1[0xb];
          if (iVar6 == 0) {
            iVar6 = param_1[2];
          }
          iVar4 = *(int *)(iVar2 + 0x2c);
          if (iVar4 == 0) {
            iVar4 = *(int *)(iVar2 + 8);
          }
          dev_err(param_1,
                  "runtime PM trying to activate child device %s but parent (%s) is not active\n",
                  iVar6,iVar4,param_4);
          return 0xfffffff0;
        }
        if (param_1[0x28] == 2) {
          piVar5 = (int *)(iVar2 + 0x94);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          bVar3 = 0;
        }
        else {
          bVar3 = 0;
        }
      }
      goto LAB_c058af3e;
    }
    if (iVar2 != 0) {
      piVar5 = (int *)(iVar2 + 0x94);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        if (*piVar5 == 0) goto LAB_c058b012;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
LAB_c058b012:
      bVar3 = ~*(byte *)(iVar2 + 0x99) & 1;
      goto LAB_c058af3e;
    }
  }
  bVar3 = 0;
LAB_c058af3e:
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
  param_1[0x28] = param_2;
  param_1[0x29] = 0;
  if (bVar3 == 0) {
    return 0;
  }
  __pm_runtime_idle(iVar2,1);
  return 0;
}
