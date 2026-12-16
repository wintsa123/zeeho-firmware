// 功能：返回表达式 *(undefined **)(param_1 + 0x30) == &DAT_c082237c 的值。
// 名称：scsi_is_host_device
// 地址：0xc0595c74
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_is_host_device(int param_1)

{
  return *(undefined **)(param_1 + 0x30) == &DAT_c082237c;
}
