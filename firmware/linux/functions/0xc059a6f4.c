// 功能：将调用转交给 __scsi_queue_insert。
// 名称：scsi_queue_insert
// 地址：0xc059a6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_queue_insert(undefined4 param_1,undefined4 param_2)

{
  __scsi_queue_insert(param_1,param_2,1);
  return;
}
