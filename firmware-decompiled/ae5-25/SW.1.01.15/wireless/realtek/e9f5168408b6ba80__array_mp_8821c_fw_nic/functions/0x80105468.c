// 功能：功能未能确认。读取 0x802074d0 的字，写入 s1+0x677 指向的字节，比较 v0 与 1，经 0x802074d0 回调。
// 名称：FUN_80105468
// 地址：0x80105468
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035468。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105468(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;

  param_1 = param_1 & 0xff;
  bVar1 = *(byte *)((param_1 + 0x7d5) * 8 + -0x7fdffe2e);
  bVar2 = *(byte *)(param_1 * 8 + -0x7fdfbf85);
  bVar3 = *(byte *)(param_1 + 0x8020835c);
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
  (*pcRam802074d0)(0x1bf0,0xffff,(bVar2 & 1) << 4 | (bVar3 & 3) << 8 | bVar1 & 1);
  iVar4 = (param_1 + 0x330) * 2;
  (*pcRam802074d0)(0x1be8,0xffffffff,
                   *(int *)(param_1 * 0x10 + -0x7fdfbd28) << 0x10 |
                   (uint)*(ushort *)(iVar4 + -0x7fdf8312));
  uRam8020835f = *(short *)(iVar4 + -0x7fdf8312) == 1;
  return;
}
