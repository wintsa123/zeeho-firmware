// 功能：功能未能确认。读写 0x802043d8 的字节，向 0x80207075 写入字节，比较 a0 与 20，经 0x8020069c 回调。
// 名称：FUN_800565ac
// 地址：0x800565ac
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800565ac(void)

{
  if ((bRam8020709d & 3) == 0) {
    if (bRam8020709e < bRam8020709d >> 2) {
      return;
    }
    bRam8020709e = bRam8020709d & 3;
  }
  if (((bRam802051ef & 1) != 0) && (bRam80207077 == 0)) {
    bRam802043d8 = bRam802043d8 + 1;
    if (0x13 < bRam802043d8) {
      bRam802043d8 = bRam80207077;
      (*pcRam8020069c)();
      (*pcRam8020068c)(7);
      (*pcRam8020068c)(8);
    }
    (*pcRam802006f0)(uRam802051f0);
    bRam80207077 = 1;
    bRam80207075 = bRam80207075 | 1;
  }
  return;
}
