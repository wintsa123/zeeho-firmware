// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f441d8
// 地址：0xf441d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f441d8(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00f415f0();
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  return;
}
