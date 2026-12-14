// 功能：功能未能确认。读取 0x8012de10 的字节，按 v0 是否为零选择路径，通过 0x8011ae94 的字面量 0x80087ff9 转交处理。
// 名称：FUN_8011ae00
// 地址：0x8011ae00
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ae00(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;

  iVar1 = iRam8011ae68;
  if (*(char *)(iRam8011ae68 + 0x10) == '\0') {
    pcVar2 = pcRam8011ae8c;
  }
  else {
    pcVar2 = pcRam8011ae6c;
  }
  (*pcVar2)(0x10);
  (*(code *)*puRam8011ae70)(400,0);
  for (uVar3 = 0; uVar3 < *(byte *)(iRam8011ae74 + 2); uVar3 = uVar3 + 1 & 0xff) {
    (*pcRam8011ae94)(*(undefined2 *)(iRam8011ae90 + (uVar3 + 4) * 2));
  }
  (*pcRam8011ae78)();
  (*pcRam8011ae80)(0x27,uRam8011ae7c);
  (*pcRam8011ae84)(*(undefined2 *)(iVar1 + 10));
  (*pcRam8011ae88)();
  return;
}
