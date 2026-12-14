// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592d0、FUN_00f58e68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4a594
// 地址：0xf4a594
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a594(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5,
                 uint *param_6)

{
  int iVar1;

  iVar1 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(param_1 + 0xb8),param_4,param_4);
  if (*(int *)(param_1 + 0xbc) == 1) {
    param_3 = *(uint *)(param_1 + 0xc0) & param_3;
  }
  else {
    iVar1 = FUN_00f58e68();
    param_3 = param_3 - iVar1 * *(int *)(param_1 + 0xa4);
  }
  *param_5 = iVar1;
  *param_6 = param_3;
  return;
}
