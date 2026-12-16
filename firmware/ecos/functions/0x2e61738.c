// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e61722，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e61738
// 地址：0x2e61738
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e61738(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = (0x300 << (param_2[1] + *param_2 & 0x1fU)) + 0x736;
  if ((*(int *)(param_1 + 0x10) == 0) || (iVar2 != *(int *)(param_1 + 0x54))) {
    FUN_ram_02e61722(param_1,param_3);
    iVar1 = (*(code *)*param_3)(param_3,iVar2 * 2,(code *)*param_3);
    *(int *)(param_1 + 0x54) = iVar2;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 2;
    }
  }
  return 0;
}
