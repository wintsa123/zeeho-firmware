// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f42190、FUN_00f41968、FUN_00f42590，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f42e34
// 地址：0xf42e34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f42e34(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00f42190(param_1,0);
  if (iVar1 == 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00f41968(*param_1,param_1[4]);
      if (iVar1 != 0) break;
      if (*(char *)param_1[5] == -0x1b || *(char *)param_1[5] == '\0') {
        iVar2 = iVar2 + 1;
        if (iVar2 == param_2) {
          return 0;
        }
      }
      else {
        iVar2 = 0;
      }
      iVar1 = FUN_00f42590(param_1,1);
    } while (iVar1 == 0);
  }
  if (iVar1 == 4) {
    iVar1 = 7;
  }
  return iVar1;
}
