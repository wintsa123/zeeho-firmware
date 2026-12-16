// 功能：在双向循环链表中求第 pos 个元素：从表头 next 开始按 64 位 pos 步进，遍历回到表头则返回 NULL
// 名称：seq_list_start
// 地址：0xc04a7db0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * seq_list_start(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  bool bVar2;

  piVar1 = (int *)*param_1;
  if (param_1 == piVar1) {
LAB_c04a7dda:
    piVar1 = (int *)0x0;
  }
  else if (param_3 != 0 || param_4 != 0) {
    do {
      piVar1 = (int *)*piVar1;
      if (param_1 == piVar1) goto LAB_c04a7dda;
      bVar2 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar2;
    } while (param_3 != 0 || param_4 != 0);
  }
  return piVar1;
}
