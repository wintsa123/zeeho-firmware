// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_8011d244
// 地址：0x8011d244
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011d244(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;

  uVar2 = 0;
  uVar4 = param_2 >> 2;
  uVar3 = 0;
  do {
    pcVar6 = pcRam8011d2c4;
    iVar1 = (*pcRam8011d2c4)(*(undefined4 *)(param_1 + uVar3 * 4));
    uVar3 = uVar3 + 1 & 0xff;
    uVar2 = uVar2 + iVar1 & 0xff;
  } while (uVar3 < uVar4);
  uVar5 = 0;
  uVar4 = 0;
  for (uVar3 = param_2 & 0xfc; uVar3 < param_2; uVar3 = uVar3 + 1 & 0xff) {
    uVar4 = uVar4 | (uint)*(byte *)(param_1 + uVar3) << (uVar5 & 0x1f);
    uVar5 = uVar5 + 8 & 0xff;
  }
  iVar1 = (*pcVar6)(uVar4);
  return uVar2 + iVar1 & 0xff;
}
