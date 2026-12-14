// 功能：功能未能确认。向 0x80206622 写入字节，向 0x802051a0 写入字，比较 s0 与 32，调用 0x80042a5c。
// 名称：FUN_8004e4d8
// 地址：0x8004e4d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e4d8(void)

{
  char cVar1;

  cVar1 = *pcRam80201a80;
  if (cVar1 != '\0') {
    *pcRam80201a80 = '\0';
    (*pcRam80200744)(1);
    *puRam80201a84 = 0x20;
    if (cVar1 == -0x80) {
      FUN_80042a5c();
      FUN_8004dbd4(0x80,0);
      uRam80206622 = 0;
    }
    else if (cVar1 == ' ') {
      uRam802051a0 = uRam802051a0 | uRam802017e8;
    }
  }
  return;
}
