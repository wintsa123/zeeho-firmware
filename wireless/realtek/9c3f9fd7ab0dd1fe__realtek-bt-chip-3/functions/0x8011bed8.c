// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8011bf68、LAB_8011bf3a，根据条件分支处理，读写参数对象字段，使用常量 0xc86、0x3f00、0x1a4。
// 名称：FUN_8011bed8
// 地址：0x8011bed8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

ushort FUN_8011bed8(uint param_1)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;

  if (0xd < param_1) {
    (*pcRam8011bfdc)(2,0xf7,0xc5,0xc86,1,uRam8011bfd8,param_1);
    return 5;
  }
  if (((param_1 ^ 5) != 0) && (param_1 != 0)) goto LAB_8011bf68;
  uVar3 = (*pcRam8011bfe0)();
  uVar5 = *puRam8011bfe4;
  if ((param_1 ^ 5) == 0) {
    uVar4 = *puRam8011bfe8 >> 0xc;
    uVar6 = (ushort)((uVar4 + 8 & 0xf) < 3);
LAB_8011bf3a:
    if (uVar6 != 0) {
      if ((uVar5 >> 8 & 0x3f) == uVar4) {
        uVar5 = uVar5 | 0x3f00;
      }
      if ((uVar5 & 0x3f) == uVar4) {
        uVar5 = uVar5 | 0x3f;
      }
      *puRam8011bfe4 = uVar5;
    }
  }
  else if (param_1 == 0) {
    if (*(char *)(iRam8011bff8 + 4) == '\0') {
      if ((*(byte *)(iRam8011bffc + 0x1a4) & 1) == 0) goto LAB_8011bf60;
      bVar1 = *(byte *)(iRam8011bffc + 0x1c5);
    }
    else {
      bVar1 = *(byte *)(iRam8011bff8 + 0x11);
    }
    uVar4 = (ushort)bVar1;
    uVar6 = uVar4 ^ 0xff;
    goto LAB_8011bf3a;
  }
LAB_8011bf60:
  (*pcRam8011bfec)(uVar3);
LAB_8011bf68:
  puVar2 = puRam8011bff4;
  bVar1 = *pbRam8011bff0;
  *puRam8011bff4 = (ushort)param_1;
  if (((bVar1 & 1) != 0) && (1 < (param_1 - 5 & 0xff))) {
    (*pcRam8011bfdc)(5,0xf7,0x102,0x1280,1,uRam8011bfd8,param_1);
  }
  uVar5 = 0;
  if ((param_1 == 1) && (uVar5 = *puVar2 >> 8 & 1, (*puVar2 >> 8 & 1) != 0)) {
    uVar5 = 4;
  }
  return uVar5;
}
