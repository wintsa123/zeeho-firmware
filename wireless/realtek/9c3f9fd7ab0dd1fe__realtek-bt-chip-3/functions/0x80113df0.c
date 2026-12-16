// 功能：从第二参数选择的记录 +0xc 提取位 1，与目标位 13 比较。发生变化时把它同时复制到位 12、13。
// 名称：FUN_80113df0
// 地址：0x80113df0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113df0(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(byte *)(*(int *)(iRam80113e4c + (param_2 + 0x80) * 4) + 0xc) >> 1 & 1;
  if ((*puRam80113e48 >> 0xd & 1) != uVar1) {
    *puRam80113e48 = *puRam80113e48 & 0xcfff | (ushort)(uVar1 << 0xc) | (ushort)(uVar1 << 0xd);
  }
  return 0;
}
