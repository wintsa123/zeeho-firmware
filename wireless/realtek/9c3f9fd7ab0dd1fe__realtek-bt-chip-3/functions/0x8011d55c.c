// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1e2、0xfff8。
// 名称：FUN_8011d55c
// 地址：0x8011d55c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d55c(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar7 = iRam8011d620;
  puVar3 = puRam8011d61c;
  uVar2 = *puRam8011d61c;
  if ((param_1 == (*puRam8011d618 & 0x3f)) && ((short)uVar2 < 0)) {
    uVar8 = uVar2 >> 3 & 0x1f;
    if (uVar8 < 0xb) {
      iVar9 = *(int *)(iRam8011d620 + (uVar8 + 0x80) * 4);
      uVar4 = (*(code *)*puRam8011d624)();
      bVar1 = *(byte *)(iVar9 + 3);
      uVar5 = (*(code *)*puRam8011d628)(uVar8);
      if (((*(byte *)(iVar7 + (bVar1 >> 3 & 3) + 0x1e2) == uVar8) &&
          (uVar6 = (*pcRam8011d62c)(*(undefined2 *)(iVar9 + 0xb8),uVar5,0xd), uVar6 < 3)) &&
         (iVar7 = (*pcRam8011d630)(uVar8), (iVar7 - (uVar4 >> 1) & uRam8011d634) < 3)) {
        return;
      }
    }
    *puVar3 = uVar2 & 0xfff8 | 1;
  }
  return;
}
