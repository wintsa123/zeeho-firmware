// 功能：功能未能确认。读写 0x80204541 的字节，比较 v0 与 1，调用 0x80103fa4。
// 名称：FUN_801042ec
// 地址：0x801042ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800342ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801042ec(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  FUN_80103fa4(param_1,1,bRam8020453c & 0x7f);
  *puRam8003e338 = (char)uRam80204552;
  bVar1 = bRam802045a1 & 0x80;
  if ((bRam802045a1 & 0x80) == 0) {
    cRam802045a4 = '\x04';
    cRam802045a5 = '\x03';
  }
  else {
    cRam802045a5 = (char)((int)(bRam802045a1 & 0x1f) >> 3);
    cRam802045a4 = cRam802045a5 + '\x02';
    cRam802045a5 = cRam802045a5 + '\x01';
    bVar1 = bRam802045a1 & 7 | (bRam8020453f >> 5) << 3;
  }
  *pbRam8003e3d4 = bVar1;
  iVar2 = (*pcRam80207578)(uRam80207ee5);
  if (iVar2 == 1) {
    bRam80204541 = bRam80204541 & 0xdf;
    if ((bRam80204544 & 4) == 0) {
      (*pcRam80207428)(4,1,param_1);
    }
  }
  else {
    bRam80204541 = bRam80204541 | 0x20;
  }
  return;
}
