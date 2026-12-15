// 功能：初始化 klist 迭代器：记录所属 klist 头指针，当前节点置NULL。
// 名称：klist_iter_init
// 地址：0xc06c8df8
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_iter_init(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  return;
}
