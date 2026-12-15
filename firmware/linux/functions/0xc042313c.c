// 功能：将调用转交给 __do_proc_dointvec。
// 名称：proc_dointvec_userhz_jiffies
// 地址：0xc042313c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_dointvec_userhz_jiffies
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __do_proc_dointvec(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,0xc04228f5
                     ,0);
  return;
}
