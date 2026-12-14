// 功能：功能未能确认。读取 0x8012de0e 的字节，写入 s0+0x8 指向的半字，比较 v0 与 1，通过 0x8011a52c 的字面量 0x8011a461 转交处理。
// 名称：FUN_8011a47c
// 地址：0x8011a47c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011a47c(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  puVar2 = puRam8011a534;
  iVar1 = iRam8011a528;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(iRam8011a528 + 8) = 0xff;
    iVar4 = (*pcRam8011a52c)();
    if (iVar4 == 1) {
      *(undefined2 *)(iVar1 + 8) = 1;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
      if (*(char *)(iRam8011a530 + 0xe) != '\0') {
        *(undefined2 *)(iVar1 + 8) = 2;
        uVar5 = 1;
      }
    }
  }
  else {
    *(undefined4 *)(iRam8011a528 + 8) = 0;
    puVar3 = puRam8011a538;
    (*(code *)*puRam8011a538)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*puRam8011a53c & 0xff7f);
    uVar5 = uRam8011a540;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    (*pcRam8011a544)(5,0xfe,0x11e8,0x4685,1,uVar5,0);
    (*pcRam8011a544)(5,0xfe,0x11f0,0x2f1c,1,uVar5,*(undefined2 *)(iVar1 + 8));
    uVar5 = 0;
  }
  return uVar5;
}
