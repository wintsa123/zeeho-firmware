// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1dccc，返回处理结果。
// 名称：FUN_00f1ddf0
// 地址：0xf1ddf0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f1ddf0(void)

{
  int iVar1;

  iVar1 = FUN_00f1dccc();
  return (*(uint *)(iVar1 + 0x14) >> 0x10 & 0xff) << 8 | *(uint *)(iVar1 + 0x14) >> 0x18;
}
