// 功能：功能未能确认。读取 0x80100fc9 的字节，写入 v0+0xfcc 指向的字节，比较 v1 与 254。
// 名称：FUN_801062b8
// 地址：0x801062b8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800362b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801062b8(void)

{
  if (0xfd < (byte)(cRam80100fc9 - 1U)) {
    return;
  }
  if (cRam80100fc9 == ' ') {
    uRam80100fcc = 4;
  }
  else {
    if (cRam80100fc9 == -0x3e) {
      uRam80100fd0 = 1 << (bRam80100fcb & 0x1f);
      uRam80100fcc = 2;
      uRam80100fcd = 1;
      uRam80100fd4 = 8;
      uRam80100fd8 = uRam80100fd0 << 3;
      uRam80100fdc = 0;
      uRam80100fdd = 0;
      return;
    }
    if (cRam80100fc9 == -0x11) {
      uRam80100fcc = 3;
      uRam80100fd4 = 1;
      if ((bRam80100fca & 0xf) == 1) {
        uRam80100fcd = 2;
        uRam80100fd0 = 1 << (bRam80100fcb & 0x1f);
        uRam80100fd8 = uRam80100fd0 << 1;
      }
      else {
        uRam80100fcd = 1;
        uRam80100fd8 = 1 << (bRam80100fcb & 0x1f);
        uRam80100fd0 = uRam80100fd8;
      }
      uRam80100fdc = uRam80037238 < uRam80100fd0;
      uRam80100fdd = uRam80037238 < uRam80100fd0;
      return;
    }
    if (cRam80100fc9 != '\x1c') {
      uRam80100fd0 = 1 << (bRam80100fcb & 0x1f);
      uRam80100fcc = 1;
      uRam80100fcd = 1;
      uRam80100fd4 = 1;
      uRam80100fd8 = uRam80100fd0;
      uRam80100fdc = 0;
      uRam80100fdd = 0;
      return;
    }
    uRam80100fcc = 5;
  }
  uRam80100fd0 = 1 << (bRam80100fcb & 0x1f);
  uRam80100fd4 = 1;
  uRam80100fcd = 1;
  uRam80100fd8 = uRam80100fd0;
  uRam80100fdc = 0;
  uRam80100fdd = 0;
  return;
}
