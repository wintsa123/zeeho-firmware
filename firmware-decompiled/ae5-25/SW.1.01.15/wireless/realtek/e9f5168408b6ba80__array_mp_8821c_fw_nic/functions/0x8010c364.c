// 功能：功能未能确认。读取 0x80207278 的字，写入 a0+0x0 指向的字节，按 v0 是否为零选择路径，调用 0x8010c030。
// 名称：FUN_8010c364
// 地址：0x8010c364
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c364。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c364(void)

{
  undefined1 uVar1;
  byte bVar2;

  (*pcRam80207278)(0xff,0xff,0x22);
  if ((bRam802044d2 & 2) != 0) {
    *pbRam8003e728 = *pbRam8003e728 | 0x40;
    uRam802044d5 = 3;
  }
  uVar1 = uRam8020837e;
  if ((bRam8020837c & 2) != 0) {
    bVar2 = FUN_8010c030(uRam8020837e);
    FUN_8010bffc(uVar1,bVar2 | 0x40);
    uRam80208396 = 3;
  }
  return;
}
