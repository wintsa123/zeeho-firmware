// 功能：定位 hlist 的按 CPU 遍历起始节点：清 *param_2 表示从 CPU 0 开始，从 head->first 按 64 位 pos 步进，若为空或越界则把 *param_2 置 1 作为结束标记并返回 NULL
// 名称：seq_hlist_start_percpu
// 地址：0xc04a7e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * seq_hlist_start_percpu(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;

  *param_2 = 0;
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
LAB_c04a7eb6:
    param_1 = (int *)0x0;
    *param_2 = 1;
  }
  else if (param_3 != 0 || param_4 != 0) {
    do {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) goto LAB_c04a7eb6;
      bVar1 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar1;
    } while (param_3 != 0 || param_4 != 0);
  }
  return param_1;
}
