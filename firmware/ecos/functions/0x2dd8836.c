// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2d400、0x1b8、0xa80e8，返回处理结果。
// 名称：FUN_ram_02dd8836
// 地址：0x2dd8836
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd8836(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02dd8fc6;
  iVar1 = *(int *)(iVar1 + 0x2d400);
  *(undefined4 *)(iVar1 + 0x1b8) = *(undefined4 *)(iVar1 + 0xa80e8);
  return 1;
}
