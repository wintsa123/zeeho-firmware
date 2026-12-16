// 功能：构造 SCSI sense 数据：fixed 格式写 0x70、key/asc/ascq；descriptor 格式写 0x72 对应字段。
// 名称：scsi_build_sense_buffer
// 地址：0xc059b408
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_build_sense_buffer
               (int param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5)

{
  if (param_1 == 0) {
    param_2[2] = param_3;
    param_2[0xc] = param_4;
    param_2[0xd] = param_5;
    *param_2 = 0x70;
    param_2[7] = 10;
    return;
  }
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_5;
  *param_2 = 0x72;
  param_2[7] = 0;
  return;
}
