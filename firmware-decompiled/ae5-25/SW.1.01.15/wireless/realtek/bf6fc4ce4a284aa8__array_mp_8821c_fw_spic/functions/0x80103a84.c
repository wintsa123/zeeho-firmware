// 功能：功能未能确认。读写 0x80204d30 的字节，按 v0 是否为零选择路径，调用 0x80101ff8。
// 名称：FUN_80103a84
// 地址：0x80103a84
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033a84。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103a84(byte *param_1)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;

  *puRam800371f8 = 0x80033a85;
  bVar5 = param_1[1];
  bVar1 = bVar5;
  if ((*param_1 & 2) != 0) {
    bVar1 = param_1[2];
  }
  for (; bVar5 <= bVar1; bVar5 = bVar5 + 1) {
    FUN_80101ff8(bVar5,*param_1 & 1);
    iVar4 = (*pcRam80207578)(bVar5);
    if (iVar4 == 0) {
      pcVar2 = pcRam80207574;
    }
    else {
      pcVar2 = pcRam80207570;
    }
    (*pcVar2)(bVar5);
  }
  uVar3 = param_1[3] & 7;
  if ((*param_1 & 1) == 0) {
    bRam80204d30 = bRam80204d30 & 0x83 | (byte)((bRam80204d30 >> 2 & 0x1f & ~(1 << uVar3)) << 2);
    if (uVar3 == bRam80207e5c) {
      bRam80204d31 = 0xff;
    }
  }
  else {
    bRam80204d30 = bRam80204d30 & 0x83 |
                   (byte)((1 << uVar3 & 0x1fU | bRam80204d30 >> 2 & 0x1f) << 2);
    if (uVar3 == bRam80207e5c) {
      bRam80204d31 = bRam80207e5c;
    }
  }
  if ((bRam80204d30 & 2) != 0) {
    bRam80204d30 = bRam80204d30 & 0xfd;
    iVar4 = FUN_80105328();
    if (iRam80207d5c != iVar4) {
      FUN_801053ac(iVar4);
    }
    bRam80204d30 = bRam80204d30 | 2;
  }
  return;
}
