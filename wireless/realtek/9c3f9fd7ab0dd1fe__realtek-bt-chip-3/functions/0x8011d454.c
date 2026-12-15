// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x3fff，返回处理结果。
// 名称：FUN_8011d454
// 地址：0x8011d454
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011d454(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  puVar3 = puRam8011d534;
  if (param_1 < 8) {
    uVar4 = (*pcRam8011d530)();
    uVar5 = (*(code *)*puVar3)();
    uVar1 = *(ushort *)(param_1 * 2 + iRam8011d538);
    uVar2 = *(ushort *)((param_1 >> 2) * 2 + iRam8011d53c);
    (*pcRam8011d540)(uVar4);
    uVar6 = (uint)(uVar2 >> ((param_1 & 3) << 2)) << 0xe & uRam8011d544;
  }
  else {
    uVar4 = (*pcRam8011d530)();
    uVar5 = (*(code *)*puVar3)();
    iVar7 = (param_1 - 8 & 0xff) * 2;
    uVar1 = *(ushort *)(iVar7 + iRam8011d554);
    uVar2 = *(ushort *)(iVar7 + iRam8011d558);
    (*pcRam8011d540)(uVar4);
    uVar6 = (uVar2 >> 10 & 0xf) << 0xe;
  }
  uVar5 = uVar5 >> 1;
  uVar6 = uVar6 | uVar1 & 0x3fff;
  if (uVar6 < (uVar5 & uRam8011d548)) {
    uVar5 = uVar5 + iRam8011d54c & uRam8011d550;
  }
  return uRam8011d548 & (uVar6 ^ uVar5) ^ uVar5;
}
