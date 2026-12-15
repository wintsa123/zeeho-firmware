// 功能：在 hlist（单链表）中求第 pos 个节点：从首节点按 64 位 pos 向后步进，越过表尾返回 NULL
// 名称：seq_hlist_start
// 地址：0xc04a7dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_hlist_start(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;

  param_1 = (int *)*param_1;
  if ((param_1 != (int *)0x0) && (param_3 != 0 || param_4 != 0)) {
    do {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
      bVar1 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar1;
    } while (param_3 != 0 || param_4 != 0);
  }
  return;
}
