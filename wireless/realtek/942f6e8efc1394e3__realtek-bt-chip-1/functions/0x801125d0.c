// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80112704、LAB_801126e0，根据条件分支处理，读写参数对象字段，使用常量 0x480、0xffffffff、0x489。
// 名称：FUN_801125d0
// 地址：0x801125d0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801125d0(int *param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;

  iVar5 = iRam80112740;
  if ((short)param_1[2] == 0x480) {
    iVar5 = *param_1;
    uVar1 = *(ushort *)(iVar5 + 0x16);
    bVar2 = *(byte *)(iVar5 + 4) >> 1;
    iVar3 = (uint)uVar1 * 700 + iRam80112734;
    if (bVar2 == 0x13) {
      iVar5 = *(int *)(iVar3 + 0x50);
      if (iVar5 != -1) {
        *pcRam80112738 = '\x01';
        *piRam8011273c = iVar5;
        *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      }
      goto LAB_80112704;
    }
    if (bVar2 != 0x18) {
      if ((bVar2 != 3) || (*(char *)(iVar5 + 5) != '\x13')) goto LAB_80112704;
      iVar5 = *(int *)(iVar3 + 0x50);
      if (iVar5 != -1) {
        *pcRam80112738 = '\x01';
        *piRam8011273c = iVar5;
        *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      }
      if ((*(char *)(iRam80112734 + (uint)uVar1 * 700 + 0xcf) == '\0') ||
         ((*(char *)(iVar3 + 0xb2) != '\x0e' && (*(char *)(iVar3 + 0xb2) != '\n'))))
      goto LAB_80112704;
      goto LAB_801126e0;
    }
    if ((*(char *)(iRam80112740 + 0x10) == '\0') ||
       ((((*(char *)(iVar3 + 0xb2) != '\x0f' || (*(char *)(iVar3 + 0xd0) != '\x01')) ||
         (*(ushort *)(iVar3 + 0x94) < 0x6d)) || (iVar5 = (*pcRam80112744)(), iVar5 != 0))))
    goto LAB_80112704;
    uVar6 = *(undefined1 *)(iVar3 + 0xd7);
    uVar7 = (uint)*(byte *)(iVar3 + 0xcc);
    pcVar4 = pcRam80112748;
  }
  else {
    if ((short)param_1[2] != 0x489) goto LAB_80112704;
    iVar3 = *param_1;
    uVar1 = *(ushort *)(iVar3 + 0x16);
    bVar2 = *(byte *)(iVar3 + 4) >> 1;
    if (bVar2 == 3) {
      if (*(char *)(iVar3 + 5) != '\x13') goto LAB_80112704;
      iVar5 = (uint)uVar1 * 700 + iRam80112734;
      iVar3 = *(int *)(iVar5 + 0x50);
      if (iVar3 != -1) {
        *pcRam80112738 = '\x01';
        *piRam8011273c = iVar3;
        *(undefined4 *)(iVar5 + 0x50) = 0xffffffff;
      }
      if (*(char *)(iRam80112734 + (uint)uVar1 * 700 + 0xcf) == '\0') goto LAB_80112704;
LAB_801126e0:
      (*pcRam8011274c)(0);
      goto LAB_80112704;
    }
    if ((bVar2 != 0x3c) || (*(char *)(iRam80112740 + 0x42) == '\0')) goto LAB_80112704;
    *(undefined1 *)(iRam80112740 + 0x42) = 0;
    uVar7 = uRam80112750;
    *(undefined2 *)(iVar5 + 0x1c) = 0xffff;
    uVar6 = 0x27;
    pcVar4 = pcRam80112754;
  }
  (*pcVar4)(uVar6,uVar7);
LAB_80112704:
  (*pcRam80112758)(param_1);
  if ((*pcRam80112738 != '\0') && (((short)param_1[2] == 0x489 || ((short)param_1[2] == 0x480)))) {
    (*pcRam8011275c)(*(undefined2 *)(*param_1 + 0x16));
  }
  return;
}
