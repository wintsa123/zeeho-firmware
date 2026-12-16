// 功能：将 2 个字段统一设为 0，首尾地址为 0x802066e2、0x802066e0。
// 名称：FUN_80107aac
// 地址：0x80107aac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037aac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107aac(void)

{
  uRam802066e2 = 0;
  uRam802066e0 = 0;
  return;
}
