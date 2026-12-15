// 功能：初始化 lruvec：清零结构并初始化各 LRU 链表头。
// 名称：lruvec_init
// 地址：0xc04744a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void lruvec_init(int param_1)

{
  int iVar1;

  __memzero(param_1,0x3c);
  iVar1 = param_1 + 0x28;
  do {
    *(int *)param_1 = param_1;
    *(int *)(param_1 + 4) = param_1;
    param_1 = param_1 + 8;
  } while (param_1 != iVar1);
  return;
}
