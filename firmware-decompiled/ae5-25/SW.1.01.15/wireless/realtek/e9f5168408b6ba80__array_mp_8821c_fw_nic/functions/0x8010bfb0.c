// 功能：功能未能确认。读写 0x8020837c 的字节，向 0x80208397 写入字节，经 0x8020724c 回调。
// 名称：FUN_8010bfb0
// 地址：0x8010bfb0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003bfb0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010bfb0(void)

{
  (*pcRam8020724c)(0x8020837c,0,0x18);
  bRam8020837c = bRam8020837c & 0xfd;
  uRam80208394 = 0;
  uRam80208395 = 0;
  uRam80208396 = 0;
  uRam80208397 = 0xc;
  return;
}
