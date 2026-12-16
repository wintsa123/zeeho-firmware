// 功能：将调用转交给 tc_fill_tclass。
// 名称：qdisc_class_dump
// 地址：0xc063ec60
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_dump(undefined4 param_1,undefined4 param_2,int param_3)

{
  tc_fill_tclass(*(undefined4 *)(param_3 + 0x10),param_1,param_2,
                 *(undefined4 *)(**(int **)(param_3 + 0x14) + 0x24),
                 *(undefined4 *)((*(int **)(param_3 + 0x14))[1] + 8),2,0x28);
  return;
}
