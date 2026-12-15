// 功能：在地址 0x80204545 用掩码 4 置位，保持其余位。
// 名称：FUN_80108e70
// 地址：0x80108e70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038e70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108e70(void)

{
  bRam80204545 = bRam80204545 | 4;
  return;
}
