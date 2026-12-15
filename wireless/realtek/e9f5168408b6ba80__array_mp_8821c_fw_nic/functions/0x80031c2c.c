// 功能：依次更新 4 个字段，首项 0x80204300 取值 0xc90，末项 0x8020430c 取值 0x1a90。
// 名称：FUN_80031c2c
// 地址：0x80031c2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101c2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031c2c(void)

{
  uRam80204300 = 0xc90;
  uRam80204304 = 0xe90;
  uRam80204308 = 0x1890;
  uRam8020430c = 0x1a90;
  return;
}
