// 功能：初始化 klist 头：把链表头 next/prev 指针指向自身形成空链表，并保存 get/put 两个引用计数回调函数指针。
// 名称：klist_init
// 地址：0xc06c8de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_init(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
