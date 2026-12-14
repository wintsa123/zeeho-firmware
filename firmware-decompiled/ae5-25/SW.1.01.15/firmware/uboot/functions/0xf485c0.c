// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4845c、FUN_00f4c45c、FUN_00f4c2d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f485c0
// 地址：0xf485c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f485c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *local_14 [2];

  iVar1 = FUN_00f4845c(param_1,param_2,local_14,param_3,param_6,param_7);
  if (param_5 != (int *)0x0) {
    *param_5 = iVar1;
  }
  if (iVar1 != 0) {
    if (*local_14[0] != '\0') {
      FUN_00f4c45c();
    }
  }
  if (param_4 != 0) {
    FUN_00f4c2d8();
  }
  return;
}
