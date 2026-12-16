// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x801093f4、0x19b4、0x7fdffe38。
// 名称：FUN_800393f4
// 地址：0x800393f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801093f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800393f4(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x19b4) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1b34) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1a34) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1ab4) * 2 + -0x7fdffe38) = 0;
  *(byte *)(param_1 * 0x52 + -0x7fdffd57) = *(byte *)(param_1 * 0x52 + -0x7fdffd57) & 0xc0;
  return;
}
