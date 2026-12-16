// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f577c8
// 地址：0xf577c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f577c8(int *param_1,code *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  while( true ) {
    if ((uint)param_1[1] < uVar2) {
      return 0;
    }
    if ((0 < *(int *)(*param_1 + uVar2 * 0x14)) &&
       (iVar1 = (*param_2)(*param_1 + uVar2 * 0x14 + 4), iVar1 != 0)) break;
    uVar2 = uVar2 + 1;
  }
  return iVar1;
}
