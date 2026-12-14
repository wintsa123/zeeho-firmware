// 功能：功能未能确认。读写 0x80207dc6 的字节，向 0x80204a8d 写入字节，比较 a0 与 1，调用 0x8010bc08。
// 名称：FUN_8010bc98
// 地址：0x8010bc98
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003bc98。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010bc98(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 == 1) {
    if ((bRam80204a73 & 1) == 0) {
      if ((bRam80204a70 & 0x20) == 0) {
        if ((bRam80204a70 & 0x10) == 0) {
          return;
        }
        uVar1 = 0x6f;
        uVar2 = 0xf;
      }
      else {
        uVar1 = 0x6f;
        uVar2 = 0xe;
      }
      goto LAB_8003be7a;
    }
  }
  else if (param_1 == 0) {
    if (((bRam80204a70 & 0x20) == 0) && ((bRam80204a70 & 0x10) != 0)) {
      bRam80204a8c = bRam80204a8c | 1;
      FUN_8010bc08(0,bRam80207dc5 & 7);
    }
  }
  else if (param_1 == 2) {
    if (((bRam80204a70 & 0x20) != 0) || ((bRam80204a74 & 8) != 0)) {
      if (((uint)bRam80204a90 - (uint)bRam80204a71 & 0xffff) < 0x20) {
        uVar3 = ((uint)bRam80204a90 - (uint)bRam80204a71 & 0x3f) << 10;
      }
      else {
        uVar3 = 0x7fff;
      }
      if ((bRam80204a74 & 8) != 0) {
        (*pcRam80207438)(uRam802044aa,uVar3);
      }
      if (((bRam80204a70 & 0x20) != 0) && ((bRam80204a74 & 0x20) != 0)) {
        (*pcRam80207388)(0,uVar3 & 0xff,uVar3 >> 8,bRam80207dc5 & 7);
      }
    }
    if ((bRam80204a70 & 0x20) == 0) {
      if ((bRam80204a70 & 0x10) != 0) {
        bRam80204a8c = bRam80204a8c & 0xfe;
        FUN_8010bc08(1,bRam80207dc5 & 7);
        cRam80207dc6 = cRam80207dc6 + '\x01';
      }
      if ((bRam80204a73 & 1) == 0) {
        (*pcRam80207278)(0xff,0x6f,6);
      }
    }
    bRam80204a8d = bRam80204a8d & 0xfe;
    return;
  }
  uVar1 = 0;
  uVar2 = 0;
LAB_8003be7a:
  (*pcRam80207278)(0xff,uVar1,uVar2);
  return;
}
