// 功能：功能未能确认。读取 0x8012f83c 的半字，写入 v1+0x20 指向的半字，按 v0 是否为零选择路径，通过 0x80113064 的字面量 0x80087031 转交处理。
// 名称：FUN_80112fe4
// 地址：0x80112fe4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112fe4(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = iRam80113054;
  if ((uint)*(ushort *)(iRam80113054 + 0x20) != (param_1 & 0xffff)) {
    uVar2 = (*(code *)*puRam80113058)(0,0x45,1);
    (*(code *)*puRam8011305c)(0,0x45,1,uVar2 & 0xfe3f | (param_1 & 7) << 6);
    *(short *)(iVar1 + 0x20) = (short)param_1;
    (*pcRam80113064)(4,0xfe,0x94b,0x4679,1,uRam80113060,param_1 & 0xffff);
  }
  return;
}
