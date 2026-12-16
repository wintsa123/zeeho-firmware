// 功能：SCSI 总线匹配回调：仅当设备类型指针为 SCSI 设备类型、某标志位置位且设备标志字节为零时判定匹配。
// 名称：scsi_bus_match
// 地址：0xc059db70
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_bus_match(int param_1)

{
  if ((*(undefined **)(param_1 + 0x30) == &DAT_c08224b0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + -0x3d) << 0x1a))) {
    return *(char *)(param_1 + -0x82) == '\0';
  }
  return false;
}
