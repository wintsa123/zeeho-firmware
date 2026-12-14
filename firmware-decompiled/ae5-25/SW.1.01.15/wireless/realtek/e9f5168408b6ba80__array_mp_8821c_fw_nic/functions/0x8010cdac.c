// 功能：功能未能确认。读取 0x802044d2 的字节，写入 v0+0x430d 指向的字节，按 v1 是否为零选择路径，调用 0x8010b5bc。
// 名称：FUN_8010cdac
// 地址：0x8010cdac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cdac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010cdac(void)

{
  FUN_8010b5bc();
  if ((bRam802044d2 & 2) != 0) {
    uRam802044d5 = 3;
  }
  if ((bRam8020837c & 2) != 0) {
    uRam80208396 = 3;
  }
  return;
}
