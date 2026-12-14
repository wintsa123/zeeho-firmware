// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f5822c，使用字符串 "SPSDC [DEBUG] init sd card controller... "，读写参数对象字段，返回处理结果。
// 名称：FUN_00f37538
// 地址：0xf37538
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f37538(int param_1)

{
  uint *puVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x10);
  FUN_00f19ce4("SPSDC [DEBUG] init sd card controller...\n");
  _DAT_9c000060 = 0x400040;
  FUN_00f5822c(100);
  _DAT_9c000060 = 0x400000;
  puVar1 = (uint *)*piVar2;
  puVar1[0x31] = *(uint *)(*piVar2 + 0xc4) | 0x10000;
  *(uint *)*piVar2 = *puVar1 & 0xfffffff8 | 6;
  return 0;
}
