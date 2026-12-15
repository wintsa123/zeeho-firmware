// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80109384、0x1c44、0x7fdffe38。
// 名称：FUN_80039384
// 地址：0x80039384
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109384。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80039384(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1c44) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1bc4) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1cc4) * 2 + -0x7fdffe34) = 0;
  *(undefined2 *)((param_1 + 0x1d44) * 2 + -0x7fdffe34) = 0;
  return;
}
