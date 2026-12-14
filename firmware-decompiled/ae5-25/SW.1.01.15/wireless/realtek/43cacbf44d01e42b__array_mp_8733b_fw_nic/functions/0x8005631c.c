// 功能：功能未能确认。读写 0x80207075 的字节，按 v1 是否为零选择路径，经 0x802006f0 回调。
// 名称：FUN_8005631c
// 地址：0x8005631c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005631c(void)

{
  byte abStack_10 [12];

  (*pcRam802006f0)(3);
  (*pcRam802006e0)(2);
  if ((bRam802051f3 & 0x40) == 0) {
    uRam80207077 = 5;
  }
  else {
    bRam80207075 = bRam80207075 & 0xf9 | 2;
    uRam80207076 = 0;
    if (cRam80206b86 != '\0') {
      bRam80207074 = bRam80207074 | 4;
    }
  }
  bRam80207075 = bRam80207075 & 0xfe;
  abStack_10[0] = bRam8020709f >> 1;
  (*pcRam80200688)(0x42,1,abStack_10);
  return;
}
