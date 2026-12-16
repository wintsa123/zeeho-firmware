// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80102a1c。
// 名称：FUN_80032a1c
// 地址：0x80032a1c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102a1c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032a1c(byte param_1)

{
  if (param_1 < 0xf) {
    *pbRam8003736c = *pbRam8003736c & 0xfc;
    return;
  }
  if (0x23 < param_1) {
    *pbRam8003736c = *pbRam8003736c | 3;
  }
  return;
}
