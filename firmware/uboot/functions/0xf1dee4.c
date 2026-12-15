// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1dccc，返回处理结果。
// 名称：FUN_00f1dee4
// 地址：0xf1dee4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1dee4(void)

{
  int iVar1;

  iVar1 = FUN_00f1dccc();
  return iVar1 + 0x480;
}
