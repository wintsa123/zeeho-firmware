// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0，操作全局量 DAT_00f97880、DAT_00f97881，读写参数对象字段，返回处理结果。
// 名称：FUN_00f17a4c
// 地址：0xf17a4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f17a4c(int param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_00f97908;
  FUN_00f57fa0(&DAT_00f97880,0,0xc);
  DAT_00f97880 = 3;
  DAT_00f97881 = DAT_00f97902 << 5;
  DAT_00f97884 = 0x12;
  _DAT_00f97904 = 0x12;
  _DAT_00f97908 = 0xf978c0;
  DAT_00f97903 = 0xc;
  (**(code **)(param_1 + 0x30))(&DAT_00f97880,param_1);
  _DAT_00f97908 = uVar1;
  return 0;
}
