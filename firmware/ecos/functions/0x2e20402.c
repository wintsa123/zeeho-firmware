// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e20402
// 地址：0x2e20402
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20402(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(byte *)(iVar2 + 4) < *(byte *)(param_2 + 4)) {
      while( true ) {
        if (*(byte *)(param_2 + 4) <= *(byte *)(iVar2 + 4)) {
          iVar1 = *(int *)(iVar2 + 8);
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0xc) = param_2;
            *(int *)(param_2 + 8) = iVar1;
          }
          *(int *)(param_2 + 0xc) = iVar2;
          *(int *)(iVar2 + 8) = param_2;
          return 1;
        }
        if (*(int *)(iVar2 + 0xc) == 0) break;
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      *(int *)(iVar2 + 0xc) = param_2;
      *(int *)(param_2 + 8) = iVar2;
      return 1;
    }
    *(int *)(iVar2 + 8) = param_2;
    *(int *)(param_2 + 0xc) = iVar2;
  }
  *param_1 = param_2;
  return 1;
}
