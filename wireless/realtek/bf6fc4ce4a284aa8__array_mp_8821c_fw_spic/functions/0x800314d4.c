// 功能：将 4 个字段统一设为 0，首尾地址为 0x80100ec2、0x80100ec5。
// 名称：FUN_800314d4
// 地址：0x800314d4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801014d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800314d4(void)

{
  uRam80100ec2 = 0;
  uRam80100ec3 = 0;
  uRam80100ec4 = 0;
  uRam80100ec5 = 0;
  return;
}
