// 功能：推进类设备迭代：跳过不属于当前 class 过滤值的节点，返回下一个设备。
// 名称：class_dev_iter_next
// 地址：0xc0586174
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_dev_iter_next(int param_1)

{
  int iVar1;

  while( true ) {
    iVar1 = klist_next(param_1);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 8) == 0) break;
    if (*(int *)(param_1 + 8) == *(int *)(iVar1 + -0xe0)) {
      return;
    }
  }
  return;
}
