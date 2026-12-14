// 功能：功能未能确认。读取 0x802071d4 的字节，写入 s0+0x20b4 指向的字节，按 v0 是否为零选择路径，经 0x802004e0 回调。
// 名称：FUN_8004ca60
// 地址：0x8004ca60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ca60(void)

{
  byte abStack_10 [8];

  if (bRam802071d4 == 0) {
    (*pcRam802004e0)(0x1fa,abStack_10);
    bRam802071d4 = abStack_10[0] & 7;
  }
  if (bRam802071d5 == 0) {
    (*pcRam802004e0)(0x1fa,abStack_10);
    bRam802071d5 = abStack_10[0] >> 5;
  }
  if (cRam802071da == '\0') {
    (*pcRam802004e0)(0x1fa,abStack_10);
    cRam802071da = (char)((int)(abStack_10[0] & 0x18) >> 3);
  }
  if (bRam802071d8 == 0) {
    (*pcRam802004e0)(0x1fc,abStack_10);
    bRam802071d8 = abStack_10[0] >> 4;
  }
  if (bRam802071d6 == 0) {
    (*pcRam802004e0)(0x1fd,abStack_10);
    bRam802071d6 = abStack_10[0] & 3;
  }
  if (cRam802071d7 == '\0') {
    (*pcRam802004e0)(0x1fd,abStack_10);
    cRam802071d7 = (char)((int)(abStack_10[0] & 0x30) >> 4);
  }
  if (bRam802071d9 == 0) {
    (*pcRam802004e0)(0x1f0,abStack_10);
    bRam802071d9 = abStack_10[0] & 0xf;
  }
  return;
}
