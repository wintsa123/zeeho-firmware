// 功能：功能未能确认。读取 0x8003e34c 的字，写入 a1+0x0 指向的字，调用 0x801021e8。
// 名称：FUN_80033430
// 地址：0x80033430
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103430。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033430(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar1 = *puRam8003e34c;
  (*pcRam80207278)(0,0xff,0x50);
  FUN_801021e8(*(byte *)(((bRam80100fc8 >> 4) + 0x7e8) * 2 + -0x7feffffe) & 0xf,0);
  iVar2 = FUN_8010228c(*(byte *)(((bRam80100fc8 & 0xf) + 0x7e8) * 2 + -0x7feffffe) & 0xf,1);
  uVar3 = FUN_8010228c(*(byte *)(((bRam80100fc8 & 0xf) + 0x7e8) * 2 + -0x7feffffe) & 0xf,0);
  uVar5 = uVar3 + (uint)(bRam80204538 >> 1) * 0x400;
  iVar4 = ((bRam80100fc8 >> 4) + 0x7e8) * 2;
  *puRam8003e2e8 =
       (uint)*(byte *)(iVar4 + -0x7feffffe) << 0x1c & uRam8003e8f8 | *puRam8003e2e8 & uRam8003e300;
  *piRam8003e71c = iVar2 + (uint)(uVar5 < uVar3);
  *puRam8003e308 = uVar5;
  FUN_801021e8(*(byte *)(iVar4 + -0x7feffffe) & 0xf,1);
  (*pcRam80207278)(0,uVar1,0x50);
  (*pcRam802075f0)(8);
  bRam802044d9 = bRam802044d9 & 0xe0 | 0x14;
  bRam802044d8 = bRam802044d8 | 0x80;
  return;
}
