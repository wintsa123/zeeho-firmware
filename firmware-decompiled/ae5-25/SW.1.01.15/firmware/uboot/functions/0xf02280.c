// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f01fe0，操作全局量 DAT_00f76878、DAT_00f775e8，根据条件分支处理。
// 名称：FUN_00f02280
// 地址：0xf02280
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f02280(undefined4 param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = DAT_00f76878;
  if (DAT_00f775e8 < 2) {
    return;
  }
  if (DAT_00f775ec == param_2) {
    return;
  }
  if ((int)param_2 < 0) {
    return;
  }
  DAT_00f775ec = param_2;
  *DAT_00f76878 = (DAT_00f775fc & 7) << 0x10 | 0x100c285;
  puVar1[1] = (DAT_00f775fd & 7) << 1;
  puVar1[2] = param_2;
  puVar1[6] = 0x880000;
  puVar1[7] = 0x50005;
  puVar1[5] = 0x200000;
  FUN_00f01fe0();
  return;
}
