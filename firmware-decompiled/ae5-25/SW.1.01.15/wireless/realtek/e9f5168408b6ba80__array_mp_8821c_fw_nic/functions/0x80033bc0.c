// 功能：功能未能确认。读写 0x80207dd3 的字节，向 0x80207dd7 写入字节，比较 v1 与 5，调用 0x8010a7f0。
// 名称：FUN_80033bc0
// 地址：0x80033bc0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103bc0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033bc0(void)

{
  bRam80207dd3 = bRam80207dd3 + 2;
  if ((cRam80207dd4 == '\0') || (4 < bRam80207dd3 >> 1)) {
    FUN_80108520(1,uRam8003e350);
    cRam80207dd7 = cRam80207dd7 + '\x01';
    (*pcRam80207398)();
  }
  else {
    cRam80207dd4 = '\0';
    cRam80207dd6 = cRam80207dd6 + '\x01';
    FUN_8010a7f0(0x80103bc1,0,5,1,0);
  }
  return;
}
