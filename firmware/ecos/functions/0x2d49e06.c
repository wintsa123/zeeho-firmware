// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d49e06
// 地址：0x2d49e06
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d49e06(int param_1)

{
  int iVar1;

  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc));
  return iVar1 == 2 || iVar1 - 4U < 3;
}
