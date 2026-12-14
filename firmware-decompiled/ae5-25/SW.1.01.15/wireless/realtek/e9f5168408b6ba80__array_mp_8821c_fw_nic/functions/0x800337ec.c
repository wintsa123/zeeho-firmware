// 功能：功能未能确认。向 0x80207dd8 写入半字，按 v1 是否为零选择路径，调用 0x8010a7f0。
// 名称：FUN_800337ec
// 地址：0x800337ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801037ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800337ec(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;

  if ((bRam80207dd2 & 3) == 0) {
    bRam80207dd1 = bRam80207dd1 + 1;
    if (bRam80207dd1 < bRam80207dd2 >> 2) {
      return;
    }
  }
  else {
    if (bRam80207dd1 < bRam80207dd2 >> 2) {
      FUN_8010a7f0(uRam802073a0,0,0,1,0);
    }
    if (bRam80207dd1 == 0) {
      bRam80207dd1 = bRam80207dd2 >> 2;
    }
    else {
      if ((bRam80207dd2 & 3) == 3) {
        uVar3 = 0x34;
      }
      else {
        uVar3 = 0x66;
      }
      FUN_8010a7f0(uRam8020739c,0,uVar3,1,0);
      bRam80207dd1 = bRam80207dd1 - 1;
    }
  }
  bVar2 = 0xff;
  if ((bRam80204a70 & 1) == 0) {
    uRam80207dd8 = *puRam8003e914 & 0x7fff;
    if ((*puRam8003e914 & 0x10) == 0) {
      bVar1 = 0xfc;
      bVar2 = *pbRam8003e67c;
    }
    else {
      bVar1 = *pbRam8003e67c | 3;
    }
    *pbRam8003e67c = bVar1 & bVar2;
  }
  else {
    uRam80204a91 = 0;
    bVar2 = bRam80204a8c & 0x10;
    if ((bRam80204a8c & 0x10) == 0) {
      bRam80204a8c = bRam80204a8c | 0x80;
      bVar1 = bRam80204a70 & 4;
      if ((bRam80204a70 & 4) == 0) {
        if (bRam80204a93 != 0) {
          *puRam8003e92c = uRam80207dbc;
          bRam80204a93 = bVar1;
        }
      }
      else if (bRam80204aa1 < bRam80207dc4) {
        bRam80204aa1 = bRam80204aa1 + 1;
        *puRam8003e92c = uRam80207dbc;
      }
      else {
        *puRam8003e92c = uRam80207dc0;
        bRam80204aa1 = bVar2;
      }
      (*pcRam80207390)();
    }
  }
  return;
}
