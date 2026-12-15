// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3461c，操作全局量 DAT_00f98798、DAT_00f75e90，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f40fac
// 地址：0xf40fac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f40fac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_00f3461c(param_1,param_2,&DAT_00f98798,0xf98744,1,param_2);
  if (-1 < iVar1) {
    for (puVar2 = &DAT_00f75e90; puVar2 != &UNK_00f75ed0; puVar2 = puVar2 + 0x20) {
      if ((((param_3 == 0) || (*(int *)(puVar2 + -0x20) == 0)) ||
          (param_3 == *(int *)(puVar2 + -0x20))) &&
         (((_DAT_00f98798 != 0 || (puVar2[-0x1c] != '\0')) &&
          (iVar1 = (**(code **)(puVar2 + -0x18))(_DAT_00f98798,0xf98744), iVar1 == 0)))) {
        _DAT_00f98794 = *(undefined4 *)(puVar2 + -0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
