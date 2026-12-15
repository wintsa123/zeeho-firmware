// 功能：获取类操作集的叶子 qdisc：调用 class_ops->get 取得类句柄，再调用 leaf 回调取得叶子 qdisc，最后调用 put 释放类引用并返回结果。
// 名称：qdisc_leaf
// 地址：0xc063e6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_leaf(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if ((iVar3 == 0) || (iVar1 = (**(code **)(iVar3 + 0x10))(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = (**(code **)(iVar3 + 8))(param_1,iVar1);
  (**(code **)(iVar3 + 0x14))(param_1,iVar1);
  return uVar2;
}
