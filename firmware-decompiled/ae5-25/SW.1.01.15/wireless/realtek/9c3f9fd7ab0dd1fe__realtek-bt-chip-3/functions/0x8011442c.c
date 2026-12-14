// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x329，返回处理结果。
// 名称：FUN_8011442c
// 地址：0x8011442c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011442c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_14;

  uVar2 = (uint)*(byte *)(iRam80114494 + (uint)*param_1 * 8 + 3);
  iVar3 = iRam80114498 + uVar2 * 700;
  iVar1 = (*pcRam8011449c)(*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc));
  if (iVar1 != 0) {
    (*pcRam801144a4)(*puRam801144a0,*(undefined1 *)(iVar3 + 0xd7),*(undefined1 *)(iVar3 + 0xcc),
                     0x329,uStack_14);
    *puRam801144a8 = ~(ushort)(1 << (uVar2 & 0x1f)) & *puRam801144a8;
  }
  return 0;
}
