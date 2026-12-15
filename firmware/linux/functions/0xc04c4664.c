// 功能：将调用转交给 do_io_accounting。
// 名称：proc_tgid_io_accounting
// 地址：0xc04c4664
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tgid_io_accounting
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  do_io_accounting(param_4,param_1,1);
  return;
}
