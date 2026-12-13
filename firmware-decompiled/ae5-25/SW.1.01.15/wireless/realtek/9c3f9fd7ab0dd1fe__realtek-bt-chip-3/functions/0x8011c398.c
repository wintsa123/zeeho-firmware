// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011c398
// 地址：0x8011c398
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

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

  iVar8 = DAT_8011c4c8;
  if ((*(byte *)(DAT_8011c4c8 + 0x35) & 2) != 0) {
    uVar2 = *(undefined1 *)(DAT_8011c4cc + 8);
    cVar1 = *(char *)(DAT_8011c4c8 + 1);
    uVar6 = (*(code *)*DAT_8011c4d0)(2);
    (*DAT_8011c4d8)(1,0xfd,0x4d8,0x4e31,4,PTR_DAT_8011c4d4,uVar2,param_1,(int)cVar1,uVar6);
  }
  if (*(char *)(iVar8 + 0x14) != param_1) {
    pcVar7 = (code *)*DAT_8011c4dc;
    *(char *)(iVar8 + 0x14) = (char)param_1;
    (*pcVar7)();
    (*(code *)*DAT_8011c4e0)(param_1);
    (*(code *)*DAT_8011c4e4)();
    if ((code *)*DAT_8011c4e8 != (code *)0x0) {
      (*(code *)*DAT_8011c4e8)();
    }
    puVar3 = DAT_8011c4ec;
    (*(code *)*DAT_8011c4ec)(DAT_8011c4f0,0x136);
    (*(code *)*puVar3)(DAT_8011c4f4,0x1bc);
    (*(code *)*puVar3)(DAT_8011c4f8,0x1c4);
    puVar3 = DAT_8011c4fc;
    uVar4 = (*(code *)*DAT_8011c4fc)(*(undefined1 *)(iVar8 + 5),0,0,param_1);
    sVar5 = (*(code *)*puVar3)(*(undefined1 *)(iVar8 + 6),0,0,param_1);
    uVar4 = sVar5 << 8 | uVar4;
    *DAT_8011c500 = uVar4;
    *DAT_8011c504 = *(undefined2 *)(iVar8 + 0x30);
    uVar9 = 0;
    *DAT_8011c508 = *(undefined2 *)(iVar8 + 0x2e);
    *DAT_8011c50c = uVar4;
    do {
      iVar8 = *(int *)(uVar9 * 4 + DAT_8011c510);
      if ((iVar8 != 0) && ((*(byte *)(iVar8 + 3) & 1) != 0)) {
        uVar6 = (*(code *)*DAT_8011c514)(uVar9);
        (*(code *)*DAT_8011c518)(uVar9,uVar6);
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 0xb);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
