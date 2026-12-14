// 功能：功能未能确认。按 v0 是否为零选择路径，返回路径可见 (参数1 & 0xff) >> 4 或 (参数1 & 0xf) + 7。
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
