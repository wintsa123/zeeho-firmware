// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011ae00
// 地址：0x8011ae00
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ae00(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;

  iVar1 = DAT_8011ae68;
  if (*(char *)(DAT_8011ae68 + 0x10) == '\0') {
    pcVar2 = DAT_8011ae8c;
  }
  else {
    pcVar2 = DAT_8011ae6c;
  }
  (*pcVar2)(0x10);
  (*(code *)*DAT_8011ae70)(400,0);
  for (uVar3 = 0; uVar3 < *(byte *)(DAT_8011ae74 + 2); uVar3 = uVar3 + 1 & 0xff) {
    (*DAT_8011ae94)(*(undefined2 *)(DAT_8011ae90 + (uVar3 + 4) * 2));
  }
  (*DAT_8011ae78)();
  (*DAT_8011ae80)(0x27,DAT_8011ae7c);
  (*DAT_8011ae84)(*(undefined2 *)(iVar1 + 10));
  (*DAT_8011ae88)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
