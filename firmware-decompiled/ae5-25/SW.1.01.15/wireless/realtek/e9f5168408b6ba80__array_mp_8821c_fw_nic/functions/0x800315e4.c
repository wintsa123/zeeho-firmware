// 功能：依次更新 5 个字段，首项 0x802045a4 取值 4，末项 0x802045a9 取值 5。
// 名称：FUN_800315e4
// 地址：0x800315e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801015e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800315e4(void)

{
  uRam802045a4 = 4;
  uRam802045a5 = 3;
  uRam802045a6 = 100;
  uRam802045a8 = 1;
  uRam802045a9 = 5;
  return;
}
