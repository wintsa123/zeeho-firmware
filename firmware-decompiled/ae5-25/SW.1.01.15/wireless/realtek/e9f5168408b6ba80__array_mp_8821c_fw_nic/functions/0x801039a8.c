// 功能：功能未能确认。读取 0x80204544 的字节，写入 s0+0x437a 指向的字节，比较 v0 与 12，调用 0x8010389c。
// 名称：FUN_801039a8
// 地址：0x801039a8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800339a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801039a8(undefined1 param_1)

{
  FUN_8010389c(param_1);
  if (cRam80204544 != '\f') {
    (*pcRam80207428)(0xc,0,param_1);
    (*pcRam80207278)(0xff,0,0);
    bRam80204542 = bRam80204542 | 1;
    (*pcRam80207430)(uRam802044a7,0,8,param_1);
  }
  return;
}
