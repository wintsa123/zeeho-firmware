// 功能：将调用转交给 seq_open。
// 名称：proc_scsi_devinfo_open
// 地址：0xc059e330
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_scsi_devinfo_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_devinfo_seq_start_1_c06ef0d8);
  return;
}
