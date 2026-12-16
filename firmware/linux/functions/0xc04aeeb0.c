// 功能：遍历并清除挂载组上的全部 pin：从组结构首地址的链表头取节点，按容器偏移(-0xc)得到 pin 指针调 pin_kill，循环直到链表清空。
// 名称：group_pin_kill
// 地址：0xc04aeeb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void group_pin_kill(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    pin_kill(iVar1 + -0xc);
    iVar1 = *param_1;
  }
  return;
}
