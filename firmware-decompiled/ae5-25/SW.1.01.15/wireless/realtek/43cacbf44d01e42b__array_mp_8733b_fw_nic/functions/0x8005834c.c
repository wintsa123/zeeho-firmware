// 功能：功能未能确认。读写 0x80206bc4 的字节，比较 v1 与 2，调用 0x8005814c。
// 名称：FUN_8005834c
// 地址：0x8005834c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005834c(void)

{
  byte bVar1;

  if ((bRam80206bc4 & 0x80) != 0) {
    bVar1 = (bRam80206bc7 & 0xf) + 1 & 0xf;
    bRam80206bc7 = bRam80206bc7 & 0xf0 | bVar1;
    if (bRam802051b2 <= bVar1) {
      if ((bRam802051b5 & 1) != 0) {
        bRam802051b5 = bRam802051b5 & 0xfe;
        cRam802051b1 = cRam80206ce8;
        bRam802051b2 = bRam80206ceb;
        uRam80206bce = uRam80206ce9;
        uRam80206bda = uRam80206cea;
      }
      if ((bRam80206bc4 & 0x1e) == 2) {
        cRam80206d60 = cRam80206d60 + '\x01';
      }
      (*pcRam80200710)(8);
      bRam80206bc4 = bRam80206bc4 & 0xe1;
      FUN_8005814c(cRam802051b1 - (bRam80206bd0 >> 4));
      bRam80206bc7 = bRam80206bc7 & 0xf0;
      bRam80206bc5 = bRam80206bc5 & 0x1f;
    }
  }
  return;
}
