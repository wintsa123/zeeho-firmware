// 功能：功能未能确认。向 0xb60010e8 写入半字，向 0x8012fa92 写入半字，比较 s0 与 11，通过 0x8011c4d8 的字面量 0x80084611 转交处理。
// 名称：FUN_8011c398
// 地址：0x8011c398
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c398(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;

  iVar8 = iRam8011c4c8;
  if ((*(byte *)(iRam8011c4c8 + 0x35) & 2) != 0) {
    uVar2 = *(undefined1 *)(iRam8011c4cc + 8);
    cVar1 = *(char *)(iRam8011c4c8 + 1);
    uVar6 = (*(code *)*puRam8011c4d0)(2);
    (*pcRam8011c4d8)(1,0xfd,0x4d8,0x4e31,4,uRam8011c4d4,uVar2,param_1,(int)cVar1,uVar6);
  }
  if (*(char *)(iVar8 + 0x14) != param_1) {
    pcVar7 = (code *)*puRam8011c4dc;
    *(char *)(iVar8 + 0x14) = (char)param_1;
    (*pcVar7)();
    (*(code *)*puRam8011c4e0)(param_1);
    (*(code *)*puRam8011c4e4)();
    if ((code *)*puRam8011c4e8 != (code *)0x0) {
      (*(code *)*puRam8011c4e8)();
    }
    puVar3 = puRam8011c4ec;
    (*(code *)*puRam8011c4ec)(uRam8011c4f0,0x136);
    (*(code *)*puVar3)(uRam8011c4f4,0x1bc);
    (*(code *)*puVar3)(uRam8011c4f8,0x1c4);
    puVar3 = puRam8011c4fc;
    uVar4 = (*(code *)*puRam8011c4fc)(*(undefined1 *)(iVar8 + 5),0,0,param_1);
    sVar5 = (*(code *)*puVar3)(*(undefined1 *)(iVar8 + 6),0,0,param_1);
    uVar4 = sVar5 << 8 | uVar4;
    *puRam8011c500 = uVar4;
    *puRam8011c504 = *(undefined2 *)(iVar8 + 0x30);
    uVar9 = 0;
    *puRam8011c508 = *(undefined2 *)(iVar8 + 0x2e);
    *puRam8011c50c = uVar4;
    do {
      iVar8 = *(int *)(uVar9 * 4 + iRam8011c510);
      if ((iVar8 != 0) && ((*(byte *)(iVar8 + 3) & 1) != 0)) {
        uVar6 = (*(code *)*puRam8011c514)(uVar9);
        (*(code *)*puRam8011c518)(uVar9,uVar6);
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 0xb);
  }
  return;
}
