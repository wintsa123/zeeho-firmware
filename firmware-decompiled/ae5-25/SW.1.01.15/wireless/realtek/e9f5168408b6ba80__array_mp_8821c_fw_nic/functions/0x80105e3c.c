// 功能：功能未能确认。读写 0x80207dcd 的字节，向 0x80204a8c 写入字节，比较 v0 与 39，调用 0x8010b8e4。
// 名称：FUN_80105e3c
// 地址：0x80105e3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035e3c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105e3c(void)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [12];

  if (bRam80204aa4 == 0x27) {
    uVar4 = 2;
  }
  else {
    if (0x27 < bRam80204aa4) {
      if (bRam80204aa4 == 0x34) {
        if ((bRam80204aa6 & 1) == 0) {
          FUN_8010b8e4(3);
          (*pcRam802073b0)();
          bRam80204a8c = bRam80204a8c & 0xf7;
          bVar1 = 0xfd;
          bVar3 = *pbRam8003e2c8;
        }
        else {
          if ((bRam80204a8d & 0x10) != 0) {
            return;
          }
          auStack_18[0] = 1;
          (*pcRam802073c4)(0x34,1,auStack_18);
          FUN_8010b8e4(2);
          bRam80204a8c = bRam80204a8c | 0x18;
          uRam80204a92 = 0x30;
          bVar1 = *pbRam8003e2c8 | 2;
          bVar3 = 0xff;
        }
        *pbRam8003e2c8 = bVar1 & bVar3;
        return;
      }
      if (bRam80204aa4 != 0x39) {
        if (bRam80204aa4 == 0x30) {
          (*pcRam802073d4)(1,0,0);
          return;
        }
        return;
      }
      if ((bRam80204a70 & 1) == 0) {
        return;
      }
      if ((bRam80204a74 & 4) == 0) {
        return;
      }
      if ((bRam80204a8c & 0x80) == 0) {
        return;
      }
      cRam80207dcd = cRam80207dcd + '\x01';
      if (((bRam80204a72 & 4) != 0) && ((bRam80204a8d & 0x20) != 0)) {
        bRam80204a8c = bRam80204a8c & 0x7f;
        return;
      }
      if ((cRam80204a91 == '\0') || (cRam80204a91 == '\x03')) {
        bRam80204a8c = bRam80204a8c & 0x7f;
        (*pcRam80207390)();
        return;
      }
      return;
    }
    if (bRam80204aa4 == 0x15) {
      if ((bRam80204aa6 & 0x40) == 0) {
        uVar2 = (*puRam8003e6ac >> 1 & 0x3f) + (bRam80204aa6 & 0x3f);
      }
      else {
        uVar2 = (bRam80204aa6 | 0xffffffc0) + (*puRam8003e6ac >> 1 & 0x3f) & 0xff;
      }
      uVar2 = uVar2 & -(uint)(uVar2 < 0x40);
      *puRam8003e47c = uVar2 << 0x19 | *puRam8003e47c & uRam8003e6b0;
      *puRam8003e6ac = uVar2 << 1 | *puRam8003e6ac & 0xffffff81;
      return;
    }
    if (bRam80204aa4 != 0x23) {
      return;
    }
    uVar4 = 1;
  }
  (*pcRam802073cc)(uVar4);
  return;
}
