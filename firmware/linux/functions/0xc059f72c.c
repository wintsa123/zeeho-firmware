// 功能：将调用转交给 scsi_log_print_sense。
// 名称：__scsi_print_sense
// 地址：0xc059f72c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_print_sense(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  scsi_log_print_sense(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}
