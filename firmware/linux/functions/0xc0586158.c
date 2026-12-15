// 功能：初始化类设备迭代器：绑定 class_private+0x4c 设备链表，可从指定设备的 class 节点开始并保存过滤值。
// 名称：class_dev_iter_init
// 地址：0xc0586158
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_dev_iter_init(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 != 0) {
    param_3 = param_3 + 0x110;
  }
  klist_iter_init_node(*(int *)(param_2 + 0x3c) + 0x4c,param_1,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 8) = param_4;
  return;
}
