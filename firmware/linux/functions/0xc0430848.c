// 功能：注销阻塞型通知链回调：写锁保护下查找并摘除 notifier_block，解锁后返回 0 或 -ENOENT。
// 名称：blocking_notifier_chain_unregister
// 地址：0xc0430848
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blocking_notifier_chain_unregister(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  if (DAT_c0800804 == 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
LAB_c04308a2:
      uVar4 = 0xfffffffe;
    }
    else {
      if (param_2 == iVar3) {
        puVar2 = (undefined4 *)(param_1 + 0xc);
      }
      else {
        do {
          iVar1 = iVar3;
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar3 == 0) goto LAB_c04308a2;
        } while (param_2 != iVar3);
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      uVar4 = 0;
      *puVar2 = *(undefined4 *)(param_2 + 4);
    }
  }
  else {
    down_write();
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
LAB_c0430874:
      uVar4 = 0xfffffffe;
    }
    else {
      if (param_2 == iVar3) {
        puVar2 = (undefined4 *)(param_1 + 0xc);
      }
      else {
        do {
          iVar1 = iVar3;
          iVar3 = *(int *)(iVar1 + 4);
          if (iVar3 == 0) goto LAB_c0430874;
        } while (param_2 != iVar3);
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      uVar4 = 0;
      *puVar2 = *(undefined4 *)(param_2 + 4);
    }
    up_write(param_1);
  }
  return uVar4;
}
