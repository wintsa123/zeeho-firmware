// 功能：功能未能确认。读取 0x8020837e 的字节，写入 v0+0x0 指向的字节，比较 v0 与 1，调用 0x80108660。
// 名称：FUN_8010cab8
// 地址：0x8010cab8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cab8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_8010cab8(byte param_1)

{
  byte bVar1;
  undefined4 uVar2;

  if (cRam8020837e == '\x01') {
    (*pcRam80207254)(1,0x300);
    if ((bRam8020837c & 4) == 0) {
      if ((bRam8020837c & 2) != 0) {
        bRam80208394 = bRam8020837c & 4;
        bRam80208395 = bRam8020837c & 4;
      }
      uVar2 = uRam8003e350;
      goto LAB_8003cc02;
    }
    *puRam8003e740 = *puRam8003e740;
    uVar2 = uRam8003e350;
  }
  else if (cRam8020837e == '\0') {
    (*pcRam80207254)(1,0xc0);
    if ((bRam8020837c & 4) == 0) {
      if ((bRam8020837c & 2) != 0) {
        bRam80208394 = bRam8020837c & 4;
        bRam80208395 = bRam8020837c & 4;
      }
      uVar2 = 0x8000;
      goto LAB_8003cc02;
    }
    uVar2 = 0x8000;
    *puRam8003e740 = *puRam8003e740;
  }
  else {
    if (cRam8020837e != '\x02') {
      return param_1;
    }
    (*pcRam80207254)(1,0xc00);
    if ((bRam8020837c & 4) == 0) {
      if ((bRam8020837c & 2) != 0) {
        bRam80208394 = bRam8020837c & 4;
        bRam80208395 = bRam8020837c & 4;
      }
      uVar2 = uRam8003e354;
LAB_8003cc02:
      FUN_80108660(1,uVar2);
      goto LAB_8003cc06;
    }
    *puRam8003e740 = *puRam8003e740;
    uVar2 = uRam8003e354;
  }
  (*pcRam80207254)(1,uVar2);
LAB_8003cc06:
  param_1 = param_1 | 0x20;
  if ((bRam8020837c & 8) != 0) {
    if ((bRam8020837c & 0x10) == 0) {
      bVar1 = 2;
    }
    else {
      bVar1 = 4;
    }
    param_1 = param_1 | bVar1;
  }
  if (((bRam8020837c & 2) != 0) && ((bRam8020837c & 0x20) != 0)) {
    param_1 = param_1 | 0x80;
  }
  if (((bRam8020837c & 0x40) == 0) && (((bRam8020837c & 0x40) + 0x80 & bRam8020837c) == 0)) {
    param_1 = param_1 | 0x40;
  }
  return param_1;
}
