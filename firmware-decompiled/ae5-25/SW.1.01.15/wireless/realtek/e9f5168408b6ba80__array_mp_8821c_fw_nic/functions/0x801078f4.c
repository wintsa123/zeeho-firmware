// 功能：功能未能确认。读取 0x802061d4 的字节，写入 s0+0x600c 指向的字节，按 v0 是否为零选择路径，调用 0x8010778c。
// 名称：FUN_801078f4
// 地址：0x801078f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800378f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801078f4(void)

{
  byte abStack_10 [8];

  if (bRam802061d4 == 0) {
    FUN_8010778c(0x1fa,abStack_10);
    bRam802061d4 = abStack_10[0] & 7;
  }
  if (bRam802061d6 == 0) {
    FUN_8010778c(0x1fa,abStack_10);
    bRam802061d6 = abStack_10[0] >> 5;
  }
  if (bRam802061d7 == 0) {
    FUN_8010778c(0x1fd,abStack_10);
    bRam802061d7 = abStack_10[0] & 3;
  }
  if (cRam802061d8 == '\0') {
    FUN_8010778c(0x1fd,abStack_10);
    cRam802061d8 = (char)((int)(abStack_10[0] & 0x30) >> 4);
  }
  return;
}
