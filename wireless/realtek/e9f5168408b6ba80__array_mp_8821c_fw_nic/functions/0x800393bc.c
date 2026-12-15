// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x801093bc、0x18b4、0x7fdffe38。
// 名称：FUN_800393bc
// 地址：0x800393bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801093bc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800393bc(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x18b4) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1934) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x1834) * 2 + -0x7fdffe38) = 0;
  *(undefined2 *)((param_1 + 0x17b4) * 2 + -0x7fdffe38) = 0;
  return;
}
