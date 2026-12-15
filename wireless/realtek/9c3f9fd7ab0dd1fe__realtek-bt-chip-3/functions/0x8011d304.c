// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffff0，返回处理结果。
// 名称：FUN_8011d304
// 地址：0x8011d304
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011d304(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  puVar3 = puRam8011d39c;
  *puRam8011d39c = 0;
  iVar4 = iRam8011d3a0;
  bVar1 = *param_1;
  iVar5 = (*pcRam8011d3a4)(*(undefined2 *)(iRam8011d3a0 + (uint)bVar1 * 0x28 + 4));
  bVar2 = false;
  if (iVar5 != 0) {
    bVar2 = *(short *)(*(int *)(iVar5 + 8) + 0x32) == 0;
  }
  (*pcRam8011d3a8)(*param_1);
  if (bVar2) {
    (*(code *)*puRam8011d3b4)
              (0x5e,-(uint)*(byte *)(iRam8011d3b0 +
                                     (uint)*(ushort *)(iVar4 + (uint)bVar1 * 0x28 + 6) * 700 + 0xd0)
                    >> 0x1f | *puRam8011d3ac & 0xfffffff0);
  }
  *puVar3 = uRam8011d3b8;
  return 1;
}
