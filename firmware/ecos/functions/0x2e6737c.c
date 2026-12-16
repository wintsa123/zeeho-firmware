// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67f8a，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6737c
// 地址：0x2e6737c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6737c(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e67f8a(*(undefined4 *)(param_1 + 0x18),0x102,0,0);
  return -iVar1;
}
