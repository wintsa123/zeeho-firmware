// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003b0b4，返回处理结果。
// 名称：FUN_8010b0b4
// 地址：0x8010b0b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b0b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_8010b0b4(uint param_1)

{
  if ((param_1 & 0xf) == 0) {
    return (param_1 & 0xff) >> 4;
  }
  return (param_1 & 0xf) + 7;
}
