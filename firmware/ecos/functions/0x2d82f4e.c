// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0。
// 名称：FUN_ram_02d82f4e
// 地址：0x2d82f4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82f4e(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    *param_3 = 0;
    return 0xfffffff0;
  }
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0xdc);
  while( true ) {
    if ((int)(uint)*(byte *)(param_1 + 0xe8) <= iVar2) {
      *param_3 = 0;
      return 0xfffffff0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (*(int *)(iVar3 + 4) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar3;
  return 0;
}
