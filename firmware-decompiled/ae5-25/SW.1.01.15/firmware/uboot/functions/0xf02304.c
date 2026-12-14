// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01fe0，操作全局量 DAT_00f76878。
// 名称：FUN_00f02304
// 地址：0xf02304
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f02304(void)

{
  undefined4 *puVar1;

  puVar1 = DAT_00f76878;
  *DAT_00f76878 = 0x102ff84;
  puVar1[1] = 0;
  puVar1[6] = 0x880000;
  puVar1[7] = 0x10001;
  puVar1[0x10] = 0;
  puVar1[5] = 0x200000;
  FUN_00f01fe0(&DAT_00f76878);
  puVar1[5] = 0x280000;
  FUN_00f01fe0(&DAT_00f76878);
  return;
}
