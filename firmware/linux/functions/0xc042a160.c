// 功能：完成用户态辅助程序执行：释放请求结构中的完成量并 kfree subprocess_info，唤醒等待该请求结束的调用者。
// 名称：umh_complete
// 地址：0xc042a160
// 组件：Linux
// 反编译器：Ghidra 12.2

void umh_complete(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  int *piVar5;

  piVar5 = (int *)(param_1 + 0x10);
  uVar4 = 0;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  if (iVar2 != 0) {
    complete(iVar2,iVar2,0,param_4);
    return;
  }
  uVar3 = 0;
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))();
    uVar3 = extraout_r1;
    uVar4 = extraout_r2;
  }
  kfree(param_1,uVar3,uVar4,param_4);
  return;
}
