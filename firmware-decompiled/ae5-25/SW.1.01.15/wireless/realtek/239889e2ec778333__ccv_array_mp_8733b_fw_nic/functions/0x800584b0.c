// 功能：功能未能确认。读写 0x80206bdc 的字节，比较 v1 与 2，调用 0x800582b0。
// 名称：FUN_800584b0
// 地址：0x800584b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800584b0(void)

{
  byte bVar1;

  if ((bRam80206bdc & 0x80) != 0) {
    bVar1 = (bRam80206bdf & 0xf) + 1 & 0xf;
    bRam80206bdf = bRam80206bdf & 0xf0 | bVar1;
    if (bRam802051ca <= bVar1) {
      if ((bRam802051cd & 1) != 0) {
        bRam802051cd = bRam802051cd & 0xfe;
        cRam802051c9 = cRam80206d00;
        bRam802051ca = bRam80206d03;
        uRam80206be6 = uRam80206d01;
        uRam80206bf2 = uRam80206d02;
      }
      if ((bRam80206bdc & 0x1e) == 2) {
        cRam80206d78 = cRam80206d78 + '\x01';
      }
      (*pcRam80200710)(8);
      bRam80206bdc = bRam80206bdc & 0xe1;
      FUN_800582b0(cRam802051c9 - (bRam80206be8 >> 4));
      bRam80206bdf = bRam80206bdf & 0xf0;
      bRam80206bdd = bRam80206bdd & 0x1f;
    }
  }
  return;
}
