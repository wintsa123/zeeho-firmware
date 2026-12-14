// 功能：功能未能确认。读写 0x80207dce 的字节，比较 v0 与 17，调用 0x801087b0。
// 名称：FUN_80109530
// 地址：0x80109530
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039530。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109530(undefined1 param_1)

{
  byte bVar1;

  if ((bRam80204542 & 2) != 0) {
    bRam80204542 = bRam80204542 & 0xfd;
    bVar1 = FUN_801087b0(param_1,1);
    bRam80204542 = bRam80204542 & 0xf7 | (bVar1 & 1) << 3;
    if (((bRam8020453c & 0x7f) != 0) && ((bVar1 & 1) != 0)) {
      FUN_801031e8(param_1);
    }
  }
  if (((bRam80204a70 & 0x11) == 0x11) && ((bRam80204a8c & 2) != 0)) {
    bRam80204a8c = bRam80204a8c & 0xfd;
    bVar1 = FUN_801087b0(param_1,1);
    bRam80204a8c = bRam80204a8c & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      cRam80207dce = cRam80207dce + '\x01';
    }
  }
  if (cRam80207eeb == '\0') {
    FUN_80033650(param_1);
  }
  return;
}
