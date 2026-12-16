// 功能：将调用转交给 __pm_runtime_idle。
// 名称：scsi_autopm_put_target
// 地址：0xc059f8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_autopm_put_target(int param_1)

{
  __pm_runtime_idle(param_1 + 0x18,4);
  return;
}
