// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf7ee，操作全局量 LAB_ram_02dcf910、LAB_ram_02dcf938，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcf8aa
// 地址：0x2dcf8aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf8aa(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar3 = *(int *)(param_1 + 0x2d400);
  bVar1 = *(byte *)(iVar3 + 0xa7c3b);
  if (param_6 < 0) {
    param_6 = param_6 + *(int *)(*(int *)(iVar3 + 0xa5340) + 0x132c4) * 2;
  }
  piVar5 = (int *)(iVar3 + 0xa7be8);
LAB_ram_02dcf910:
  while( true ) {
    do {
      if (piVar5 == (int *)(iVar3 + (bVar1 + 0x29efa) * 4)) {
        return;
      }
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
    } while (*(int *)(iVar2 + 0x14) != param_3);
    if (param_2 != 1) goto LAB_ram_02dcf938;
    if ((*(char *)(iVar2 + 2) == '\x03') || (*(char *)(iVar2 + 2) == '\x01')) break;
    if (param_4 != 0) goto LAB_ram_02dcf94a;
    if (*(int *)(iVar2 + 8) != param_6 >> 1) break;
  }
  goto LAB_ram_02dcf962;
LAB_ram_02dcf938:
  if (param_2 == 2) {
    if ((*(char *)(iVar2 + 2) != '\x03') && (*(char *)(iVar2 + 2) != '\x02')) {
      if (param_4 == 0) {
        if (*(int *)(iVar2 + 8) == param_6 / 2) goto LAB_ram_02dcf910;
      }
      else {
LAB_ram_02dcf94a:
        iVar4 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa534c);
        if (((iVar4 != 0) && (iVar4 == iVar2)) && (*(int *)(iVar2 + 8) == param_5))
        goto LAB_ram_02dcf910;
      }
    }
LAB_ram_02dcf962:
    FUN_ram_02dcf7ee();
  }
  goto LAB_ram_02dcf910;
}
