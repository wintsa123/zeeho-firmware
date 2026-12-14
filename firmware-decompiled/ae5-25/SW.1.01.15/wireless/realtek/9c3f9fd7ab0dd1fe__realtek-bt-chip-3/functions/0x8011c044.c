// 功能：功能未能确认。读取 0xb000ad38 的字，写入 v0+0x0 指向的字，比较 v0 与 64，通过 0x8011c134 的字面量 0x80011c45 转交处理。
// 名称：FUN_8011c044
// 地址：0x8011c044
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c044(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  puVar5 = puRam8011c12c;
  puVar4 = puRam8011c128;
  puVar3 = puRam8011c124;
  puVar2 = puRam8011c120;
  puVar1 = puRam8011c11c;
  uVar6 = *puRam8011c11c;
  uVar10 = *puRam8011c124;
  uVar7 = *puRam8011c128;
  uVar11 = *puRam8011c12c;
  uVar9 = *puRam8011c120;
  if ((uVar10 >> 0x18 & 0xfffffff0) == 0x40) {
    uVar10 = uVar10 & uRam8011c130;
    uVar9 = (*pcRam8011c134)(0xf0,2);
    if ((uVar9 & uRam8011c138) != 0) {
      uVar10 = uVar10 & 0xfffffffd;
      uVar11 = uVar11 & uRam8011c13c;
    }
    *puVar5 = uVar11 & uRam8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
  }
  else if ((uVar10 >> 0x1c & 3) == 1) {
    uVar10 = uVar10 & uRam8011c144;
    uVar8 = (*pcRam8011c134)(0xf0,2);
    if ((uVar8 & uRam8011c138) != 0) {
      uVar11 = uVar11 & uRam8011c13c;
      uVar10 = uVar10 & 0xfffffff5;
      uVar9 = uVar9 & uRam8011c13c;
    }
    uVar9 = uRam8011c14c | uRam8011c148 & uVar9;
    *puVar5 = uVar11 & uRam8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
    *puVar2 = uVar9;
  }
  return;
}
