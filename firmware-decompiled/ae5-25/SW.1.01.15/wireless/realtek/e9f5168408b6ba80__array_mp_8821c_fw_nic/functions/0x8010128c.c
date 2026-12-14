// 功能：功能未能确认。读写 0x802044d2 的字节，向 0x802044d6 写入字节，经 0x8020724c 回调。
// 名称：FUN_8010128c
// 地址：0x8010128c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003128c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010128c(void)

{
  (*pcRam8020724c)(0x802044d2,0,1);
  bRam802044d2 = bRam802044d2 & 0xfd;
  uRam802044d3 = 0;
  uRam802044d4 = 0;
  uRam802044d5 = 0;
  uRam802044d6 = 0xc;
  return;
}
