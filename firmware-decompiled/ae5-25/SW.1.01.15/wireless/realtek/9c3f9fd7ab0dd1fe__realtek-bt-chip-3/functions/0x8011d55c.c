// 功能：功能未能确认。读取 0xb6001256 的半字，写入 v0+0x0 指向的半字，比较 v1 与 11，通过 0x8011d62c 的字面量 0x8003dee5 转交处理。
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
