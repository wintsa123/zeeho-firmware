// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80039df4、0x7fdfbd00、0xffffffff。
// 名称：FUN_80109df4
// 地址：0x80109df4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039df4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109df4(int param_1,int param_2,uint param_3)

{
  (*pcRam802074d0)(*(undefined2 *)(param_1 * 4 + -0x7fdfbd00),0xffffffff,
                   uRam8003e634 & (uRam8003e4d4 & param_3 | param_2 << 0x14));
  return;
}
