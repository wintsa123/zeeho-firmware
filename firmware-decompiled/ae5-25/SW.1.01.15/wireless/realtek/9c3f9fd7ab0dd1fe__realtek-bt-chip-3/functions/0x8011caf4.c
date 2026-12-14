// 功能：功能未能确认。读取 0x8012070c 的字，按 v0 是否为零选择路径，通过 0x8011cbd0 的字面量 0x8003a645 转交处理。
// 名称：FUN_8011caf4
// 地址：0x8011caf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011caf4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  uint uStack_18;
  undefined4 *puStack_14;

  puVar1 = puRam8011cbc0;
  puStack_14 = (undefined4 *)(*(code *)*puRam8011cbc0)(0,0x5a,1);
  uStack_18 = (*(code *)*puVar1)(0,0x5c,1);
  puVar1 = puRam8011cbc8;
  iVar2 = iRam8011cbc4;
  (*(code *)*puRam8011cbc8)
            (*(undefined4 *)(iRam8011cbc4 + 0x88),*(undefined2 *)(iRam8011cbc4 + 0x8c));
  uVar3 = (uint)puStack_14 & 0xffff;
  puStack_14 = puRam8011cbcc;
  (*(code *)*puRam8011cbcc)(0,0x5a,1,uVar3);
  (*(code *)*puStack_14)(0,0x5c,1,uStack_18 & 0xffff);
  (*pcRam8011cbd0)(&uStack_20,&uStack_1a,&uStack_1c);
  (*(code *)*puRam8011cbd4)(0,0);
  (*(code *)*puVar1)(*(undefined4 *)(iVar2 + 0x90),*(undefined2 *)(iVar2 + 0x94));
  (*pcRam8011cbd8)(uStack_20,uStack_1a,uStack_1c);
  if ((*pbRam8011cbdc & 8) != 0) {
    (*pcRam8011cbe4)(5,0xfd,0x305,0x466e,3,uRam8011cbe0,uStack_20,uStack_1a,uStack_1c);
  }
  return;
}
