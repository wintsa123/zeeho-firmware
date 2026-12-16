// 功能：按输入值计算并返回 0x80207db0 >> 5 == 参数1。
// 名称：FUN_801029f8
// 地址：0x801029f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800329f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_801029f8(byte param_1)

{
  return bRam80207db0 >> 5 == param_1;
}
