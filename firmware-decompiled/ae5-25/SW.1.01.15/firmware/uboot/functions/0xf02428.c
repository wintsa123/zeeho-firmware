// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01fe0，操作全局量 DAT_00f76878。
// 名称：FUN_00f02428
// 地址：0xf02428
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f02428(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = DAT_00f76878;
  *DAT_00f76878 = 0x10a1f95;
  puVar1[1] = 0;
  puVar1[2] = param_1;
  puVar1[3] = param_2;
  puVar1[6] = 0x880000;
  puVar1[7] = 0x150015;
  puVar1[5] = 0x200000;
  FUN_00f01fe0(&DAT_00f76878);
  return;
}
