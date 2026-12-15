// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x11c、0xfbff。
// 名称：FUN_8011afa8
// 地址：0x8011afa8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011afa8(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  pcVar1 = pcRam8011b0b8;
  iVar4 = (*pcRam8011b0b8)(2);
  iVar2 = iRam8011b0bc;
  if (((iVar4 == 0) || (iVar4 = (*pcVar1)(0x200), puVar3 = puRam8011b0c8, iVar4 == 0)) ||
     (*(char *)(iRam8011b0c0 + 8) == '\0')) {
    puVar3 = puRam8011b0c8;
    (*(code *)*puRam8011b0c8)(0x11c,*puRam8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*puRam8011b0cc & 0xff7f);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar7 = 0;
    uVar5 = 0x1bbc;
    uVar6 = uRam8011b0d0;
  }
  else if (param_1 == 0) {
    if (*(char *)(iVar2 + 0xc) != '\0') {
      return;
    }
    (*(code *)*puRam8011b0c8)(0x11c,*puRam8011b0c4 | 0x400);
    (*(code *)*puVar3)(0x120,*puRam8011b0cc | 0x80);
    *(undefined1 *)(iVar2 + 0xc) = 1;
    uVar7 = 1;
    uVar5 = 0x1bb4;
    uVar6 = uRam8011b0d0;
  }
  else {
    if (*(char *)(iVar2 + 0xc) != '\x01') {
      return;
    }
    (*(code *)*puRam8011b0c8)(0x11c,*puRam8011b0c4 & 0xfbff);
    (*(code *)*puVar3)(0x120,*puRam8011b0cc & 0xff7f);
    uVar6 = uRam8011b0d0;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    uVar5 = 0x1bad;
    uVar7 = 0;
  }
  (*pcRam8011b0d4)(5,0xfe,uVar5,0x4685,1,uVar6,uVar7);
  return;
}
