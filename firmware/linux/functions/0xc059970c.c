// 功能：将调用转交给 starget_for_each_device。
// 名称：scsi_target_resume
// 地址：0xc059970c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_resume(undefined4 param_1)

{
  starget_for_each_device(param_1,0,0xc059a579);
  return;
}
