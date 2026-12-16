// 功能：将调用转交给 put_device。
// 名称：scsi_seq_stop
// 地址：0xc059ebfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_seq_stop(undefined4 param_1,undefined4 param_2)

{
  put_device(param_2);
  return;
}
