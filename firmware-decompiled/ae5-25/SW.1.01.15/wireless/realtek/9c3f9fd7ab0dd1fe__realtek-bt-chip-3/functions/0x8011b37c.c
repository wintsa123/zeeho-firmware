// 功能：功能未能确认。读取 0x801210c4 的字，写入 v1+0x20 指向的半字，比较 v0 与 1，通过 0x8011b45c 的字面量 0x800701c9 转交处理。
// 名称：FUN_8011b37c
// 地址：0x8011b37c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011b37c(void)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  char cVar4;
  ushort auStack_30 [4];
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  ushort *puStack_18;

  puVar2 = (ushort *)*puRam8011b454;
  auStack_30[0] = 0xffff;
  iVar1 = (*pcRam8011b45c)(*(undefined2 *)(iRam8011b458 + 10),auStack_30);
  if (iVar1 == 0) {
    uStack_24 = (uint)auStack_30[0];
    iStack_1c = iRam8011b460;
    iStack_20 = uStack_24 * 700 + iRam8011b460;
    iStack_28 = (uint)*(ushort *)(iStack_20 + 0x6e) << 2;
    if (*(ushort *)(iStack_20 + 0x6e) == 0) {
      iStack_28 = 0x640;
    }
    cVar4 = '\0';
    cVar3 = '\0';
    for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
      if ((*puVar2 & 0xfff) == *(ushort *)(iRam8011b458 + 10)) {
        cVar3 = cVar3 + '\x01';
        puStack_18 = puVar2;
        iVar1 = (*pcRam8011b470)(puVar2,iStack_20,iStack_28);
        puVar2 = puStack_18;
        if (iVar1 != 0) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    if (((cVar3 != '\0') && (cVar3 == cVar4)) &&
       (iVar1 = iStack_1c + uStack_24 * 700,
       iVar1 = (*pcRam8011b464)(*(undefined1 *)(iVar1 + 0xd7),1,*(undefined1 *)(iVar1 + 0xcc)),
       iVar1 == 1)) {
      (*pcRam8011b46c)(2,0xfe,0x14ca,0x4688,2,uRam8011b468,cVar4,iStack_28);
      return 1;
    }
  }
  return 0;
}
