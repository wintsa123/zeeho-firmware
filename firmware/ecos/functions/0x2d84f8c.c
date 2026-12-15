// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d83336，返回处理结果。
// 名称：FUN_ram_02d84f8c
// 地址：0x2d84f8c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84f8c(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d83336();
  return iVar1 << 10;
}
