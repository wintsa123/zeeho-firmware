// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80030ddc。
// 名称：FUN_80100ddc
// 地址：0x80100ddc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030ddc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100ddc(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}
