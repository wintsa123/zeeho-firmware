// 功能：功能未能确认。读写 0x80207dd5 的字节，向 0x80207dc8 写入字，按 v0 是否为零选择路径，调用 0x8010a7f0。
// 名称：FUN_80033c40
// 地址：0x80033c40
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103c40。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033c40(void)

{
  uint *puVar1;
  byte abStack_10 [8];

  cRam80207dd5 = cRam80207dd5 + '\x01';
  (*pcRam8020737c)(1);
  (*pcRam8020736c)(1);
  (*pcRam80207378)(1);
  if ((bRam80204a73 & 0x80) != 0) {
    (*pcRam80207374)(0);
  }
  puVar1 = puRam8003e67c;
  if ((bRam80204a74 & 2) != 0) {
    *puRam8003e67c = *puRam8003e67c & 0xffffefff;
    *puVar1 = *puVar1 & uRam8003e930;
  }
  uRam80204a91 = 0;
  if (((bRam80204a72 & 4) != 0) && ((bRam80204a74 & 4) != 0)) {
    bRam80204a8d = bRam80204a8d | 0x20;
    FUN_8010a7f0(0x8010377d,0,bRam80207dcf >> 1,1,0);
  }
  uRam80207dc8 = FUN_8010228c(bRam80207dc5 & 7,0);
  abStack_10[0] = bRam80207dd3 >> 1;
  (*pcRam802073c4)(0x42,1,abStack_10);
  return;
}
