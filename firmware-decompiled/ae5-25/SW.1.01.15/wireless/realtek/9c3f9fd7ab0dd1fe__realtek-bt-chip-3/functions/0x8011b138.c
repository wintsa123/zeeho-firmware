// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10b3、0x4674、0x1122，返回处理结果。
// 名称：FUN_8011b138
// 地址：0x8011b138
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011b138(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;

  if (*(char *)((int)param_2 + 3) < '\0') {
    *pbRam8011b214 = *pbRam8011b214 | 0x80;
    uVar2 = uRam8011b21c;
    uVar1 = uRam8011b218;
    (*pcRam8011b220)(4,0xfe,0x10b3,0x4674,1,uRam8011b21c,*param_2 & uRam8011b218);
    (*pcRam8011b224)(param_2);
    (*pcRam8011b228)(param_2);
    (*pcRam8011b22c)(param_2);
    (*pcRam8011b230)(param_2);
    (*pcRam8011b234)(param_2);
    (*pcRam8011b238)(param_2);
    pcVar3 = pcRam8011b220;
    if ((uVar1 & *param_2 & 3) == 0) {
      if (*pcRam8011b23c != '\0') {
        (*(code *)*puRam8011b240)();
      }
      if (*(char *)(iRam8011b244 + 1) == '\x01') {
        *(undefined1 *)(iRam8011b244 + 1) = 0;
        (*pcRam8011b248)();
        puVar4 = puRam8011b24c;
        pcVar6 = (code *)*puRam8011b250;
        uVar5 = (*(code *)*puRam8011b24c)();
        (*pcVar6)(uVar5);
        uVar5 = (*(code *)*puVar4)();
        (*pcVar3)(1,0xfe,0x1122,0x2f19,1,uVar2,uVar5);
      }
    }
  }
  (*pcRam8011b254)();
  return 1;
}
