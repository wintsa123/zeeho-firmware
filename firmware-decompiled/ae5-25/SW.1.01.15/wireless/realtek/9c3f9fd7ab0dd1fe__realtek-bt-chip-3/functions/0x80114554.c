// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80114554
// 地址：0x80114554
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114554(byte *param_1)

{
  int iVar1;

  iVar1 = (*pcRam801145a0)(*(undefined1 *)
                            (iRam8011459c +
                             (*(byte *)(iRam8011459c + (uint)*param_1 * 0x84) & 1) * 0x40 +
                             (uint)*param_1 * 0x84 + 0x34));
  iVar1 = iRam801145a8 + (uint)*(byte *)(iRam801145a4 + iVar1 * 8 + 3) * 0x1c;
  if (*(char *)(iVar1 + 0x16) != '\0') {
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
  return 0;
}
