// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8011db50、LAB_8011db3e，根据条件分支处理，读写参数对象字段，使用常量 0x40c、0x247。
// 名称：FUN_8011db18
// 地址：0x8011db18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011db18(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  piVar4 = *(int **)(param_1 + 0x40c);
  if (*pcRam8011dbd0 == '\0') {
    bVar1 = *(byte *)(param_1 + 1) >> 4;
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 3) != 2) goto LAB_8011db50;
      goto LAB_8011db3e;
    }
    uVar2 = 2;
  }
  else {
    *piVar4 = -1;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xcf | 0x20;
LAB_8011db3e:
    uVar2 = 0;
  }
  *(undefined1 *)(param_2 + 0x247) = uVar2;
LAB_8011db50:
  iVar6 = *piVar4;
  if (iVar6 == -1) {
    *(undefined1 *)(param_2 + 0x247) = 1;
    bVar7 = true;
  }
  else {
    bVar7 = true;
    if (((*(char *)(param_2 + 0x247) != '\x01') &&
        (bVar7 = false, *(char *)(param_2 + 0x247) != '\x02')) && (param_3 != 0)) {
      (*pcRam8011dbd4)();
      uVar3 = (*pcRam8011dbd8)();
      uVar5 = CONCAT22(*puRam8011dbdc,*puRam8011dbe0) & uRam8011dbe4;
      if ((int)uVar5 < iVar6) {
        uVar5 = uVar5 | uRam8011dbe8;
      }
      bVar7 = param_3 < (int)(uVar5 - iVar6);
      if (bVar7) {
        *(undefined1 *)(param_2 + 0x247) = 1;
      }
      (*pcRam8011dbec)(uVar3);
    }
  }
  return bVar7;
}
