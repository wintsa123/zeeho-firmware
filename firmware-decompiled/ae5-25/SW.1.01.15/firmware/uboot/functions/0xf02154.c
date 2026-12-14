// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01fe0，操作全局量 DAT_00f76878、DAT_00f775fc。
// 名称：FUN_00f02154
// 地址：0xf02154
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f02154(void)

{
  uint *puVar1;

  puVar1 = DAT_00f76878;
  *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x1000484;
  puVar1[1] = (DAT_00f775fd & 7) << 1;
  puVar1[6] = 0x880000;
  puVar1[7] = 0x10001;
  puVar1[5] = 0x200000;
  FUN_00f01fe0(&DAT_00f76878);
  return;
}
