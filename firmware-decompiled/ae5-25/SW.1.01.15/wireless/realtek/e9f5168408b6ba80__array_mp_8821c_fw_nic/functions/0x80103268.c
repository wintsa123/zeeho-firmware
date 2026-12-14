// 功能：功能未能确认。读取 0x80207278 的字，调用 0x80102394。
// 名称：FUN_80103268
// 地址：0x80103268
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033268。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103268(void)

{
  undefined1 uVar1;
  byte bVar2;

  (*pcRam80207278)(0xff,0,0);
  FUN_80102394(1,4);
  uVar1 = uRam8020837e;
  bVar2 = FUN_8010c030(uRam8020837e);
  FUN_8010bffc(uVar1,bVar2 | 0x40);
  FUN_8010c7c0(4);
  return;
}
