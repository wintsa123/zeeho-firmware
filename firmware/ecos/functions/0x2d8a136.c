// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a10c、FUN_ram_02d8a052，读写参数对象字段。
// 名称：FUN_ram_02d8a136
// 地址：0x2d8a136
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a136(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02d8a10c();
  FUN_ram_02d8a052(*(undefined4 *)(iVar1 + 0x178));
  FUN_ram_02d8a052(*(undefined4 *)(iVar1 + 0x17c));
  FUN_ram_02d8a052(*(undefined4 *)(iVar1 + 0x180));
  FUN_ram_02d8a052(*(undefined4 *)(iVar1 + 0x184));
  return;
}
