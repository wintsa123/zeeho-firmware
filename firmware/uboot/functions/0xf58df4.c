// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f58e68，操作全局量 DAT_00f9d04d、DAT_00f9d04c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f58df4
// 地址：0xf58df4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f58df4(int param_1)

{
  char extraout_r1;
  char *pcVar1;

  DAT_00f9d04d = 0;
  pcVar1 = &DAT_00f9d04c;
  while( true ) {
    FUN_00f59054(param_1,10);
    *pcVar1 = extraout_r1 + '0';
    param_1 = FUN_00f58e68(param_1,10);
    if (param_1 == 0) break;
    pcVar1 = pcVar1 + -1;
  }
  return pcVar1;
}
