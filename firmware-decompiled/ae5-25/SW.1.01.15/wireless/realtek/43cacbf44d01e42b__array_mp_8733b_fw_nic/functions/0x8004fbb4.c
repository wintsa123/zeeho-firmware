// 功能：功能未能确认。读取 0x802017f0 的字，写入 v0+0x0 指向的字节，比较 v0 与 1，经 0x80200488 回调。
// 名称：FUN_8004fbb4
// 地址：0x8004fbb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fbb4(void)

{
  int iVar1;

  if (*pcRam802017f0 != '\0') {
    *pcRam802017f0 = '\0';
    *puRam802017f4 = 2;
    if ((bRam80206d94 & 2) == 0) {
      bRam80206da1 = bRam80206da1 + 1;
      bRam80206d99 = bRam80206d99 & 0xef;
      if ((bRam802051be < bRam80206da1) && (iVar1 = (*pcRam80200488)(uRam802051d4), iVar1 == 1)) {
        bRam80206d94 = bRam80206d94 & 0xdf;
      }
    }
    else {
      bRam80206d94 = bRam80206d94 & 0xfd;
      bRam80206d99 = bRam80206d99 & 0xfd;
    }
  }
  return;
}
