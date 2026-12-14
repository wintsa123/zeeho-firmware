// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x202、0x11c、0xfbff，返回处理结果。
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
