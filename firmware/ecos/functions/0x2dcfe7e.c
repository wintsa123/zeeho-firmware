// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dcfe8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcfe7e
// 地址：0x2dcfe7e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcfe7e(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = param_1 + *(byte *)((int)param_1 + 0xf1);
LAB_ram_02dcfe8c:
  do {
    do {
      if (param_1 == piVar2) {
        return 0;
      }
      iVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (iVar1 == 0);
    iVar3 = *(int *)(iVar1 + 0x20);
    if ((iVar3 == 0) && (iVar3 = *(int *)(iVar1 + 0x24), iVar3 == 0)) {
      if (*(int *)(iVar1 + 0x28) == 0) goto LAB_ram_02dcfe8c;
      iVar1 = *(int *)(*(int *)(iVar1 + 0x28) + 0x84);
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x84);
    }
    if (param_2 == iVar1) {
      return 1;
    }
  } while( true );
}
