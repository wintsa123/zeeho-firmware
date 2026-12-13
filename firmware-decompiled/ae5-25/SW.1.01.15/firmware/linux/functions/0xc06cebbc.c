// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ldsem_down_read
// 地址：0xc06cebbc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ldsem_down_read(uint *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint *puStack_20;
  undefined4 *puStack_1c;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    uVar4 = *param_1 + 1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = uVar4;
  if (0 < (int)uVar4) {
    return true;
  }
  puVar7 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc);
  disableIRQinterrupts();
  while( true ) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar3 = *param_1;
      bVar1 = false;
      if (uVar3 == uVar4) {
        bVar2 = (bool)hasExclusiveAccess(param_1);
        bVar1 = true;
        if (bVar2) {
          bVar1 = false;
          *param_1 = uVar4 - 0x10001;
        }
      }
    } while (bVar1);
    if (uVar4 == uVar3) break;
    if (0 < (int)uVar3) goto LAB_c06cec92;
    uVar4 = uVar3;
  }
  puStack_20 = (uint *)param_1[3];
  puStack_24 = param_1 + 2;
  param_1[3] = (uint)&puStack_24;
  piVar5 = puVar7 + 2;
  *puStack_20 = (uint)&puStack_24;
  HintPreloadData(piVar5);
  param_1[1] = param_1[1] + 1;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  puStack_1c = puVar7;
  if ((uVar4 - 0x10001 & 0xffff) == 0) {
    __ldsem_wake(param_1);
  }
  enableIRQinterrupts();
  do {
    *puVar7 = 2;
    if (puStack_1c == (undefined4 *)0x0) {
      *puVar7 = 0;
      if (param_2 != 0) goto LAB_c06cec74;
LAB_c06cec8c:
      disableIRQinterrupts();
      if (puStack_1c != (undefined4 *)0x0) {
        HintPreloadData(param_1);
        do {
          ExclusiveAccess(param_1);
          bVar1 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar1);
        *param_1 = *param_1 + 0x10000;
        puStack_24[1] = (uint)puStack_20;
        *puStack_20 = (uint)puStack_24;
        puStack_24 = (uint *)0x100;
        puStack_20 = (uint *)0x200;
        enableIRQinterrupts();
        piVar5 = puStack_1c + 2;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          __put_task_struct();
          return false;
        }
        return false;
      }
LAB_c06cec92:
      enableIRQinterrupts();
LAB_c06cec74:
      return param_1 != (uint *)0x0;
    }
    if (param_2 == 0) {
      *puVar7 = 0;
      goto LAB_c06cec8c;
    }
    param_2 = schedule_timeout(param_2);
  } while( true );
}
