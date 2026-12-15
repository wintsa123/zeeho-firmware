// 功能：coredump 相关的 int 上下界 sysctl 处理：与 proc_dointvec_minmax 相同的 minmax 转换实现。
// 名称：proc_dointvec_minmax_coredump
// 地址：0xc04230c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_dointvec_minmax_coredump
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = *(undefined4 *)(param_1 + 0x20);
  __do_proc_dointvec(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,0xc0422685
                     ,&uStack_18);
  return;
}
