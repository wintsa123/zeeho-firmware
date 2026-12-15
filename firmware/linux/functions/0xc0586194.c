// 功能：结束类设备迭代：释放 klist 节点引用并清空游标。
// 名称：class_dev_iter_exit
// 地址：0xc0586194
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_dev_iter_exit(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    klist_put(*(int *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
