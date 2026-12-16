// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f08a60、FUN_00f08a94，操作全局量 DAT_00f77624。
// 名称：FUN_00f08ce8
// 地址：0xf08ce8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  int *unaff_r9;

  FUN_00f08a60(*(undefined4 *)(*unaff_r9 + 8),param_2,param_1,*unaff_r9,param_4);
  FUN_00f08a94(extraout_r2);
  puVar1 = DAT_00f77624;
  DAT_00f77624[1] = 0;
  *puVar1 = 0;
  return;
}
