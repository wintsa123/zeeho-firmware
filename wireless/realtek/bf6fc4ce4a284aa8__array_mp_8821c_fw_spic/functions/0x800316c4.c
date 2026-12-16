// 功能：将 4 个字段统一设为 0，首尾地址为 0x80207d58、0x80100041。
// 名称：FUN_800316c4
// 地址：0x800316c4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801016c4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800316c4(void)

{
  uRam80207d58 = 0;
  uRam80207d59 = 0;
  uRam80100040 = 0;
  uRam80100041 = 0;
  return;
}
