// 功能：返回表达式 *(uint *)(param_1 + -0x1c4) == (uint)*param_2 的值。
// 名称：__scsi_host_match
// 地址：0xc0595c60
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __scsi_host_match(int param_1,ushort *param_2)

{
  return *(uint *)(param_1 + -0x1c4) == (uint)*param_2;
}
