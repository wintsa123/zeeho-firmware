// 功能：停用单个网络设备调度：构造仅含该设备的临时链表节点并调用 dev_deactivate_many 完成队列停用与等待。
// 名称：dev_deactivate
// 地址：0xc063e160
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_deactivate(int param_1)

{
  int *piStack_10;
  int *piStack_c;

  piStack_10 = (int *)(param_1 + 0x4c);
  *(int ***)(param_1 + 0x4c) = &piStack_10;
  *(int ***)(param_1 + 0x50) = &piStack_10;
  piStack_c = piStack_10;
  dev_deactivate_many(&piStack_10);
  piStack_10[1] = (int)piStack_c;
  *piStack_c = (int)piStack_10;
  return;
}
