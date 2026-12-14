// 功能：将 4 个字段统一设为 0，首尾地址为 0x80207d94、0x80100041。
// 名称：FUN_800319f8
// 地址：0x800319f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801019f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800319f8(void)

{
  uRam80207d94 = 0;
  uRam80207d95 = 0;
  uRam80100040 = 0;
  uRam80100041 = 0;
  return;
}
