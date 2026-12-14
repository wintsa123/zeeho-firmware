// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f004e0，返回处理结果。
// 名称：FUN_00f005d0
// 地址：0xf005d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f005d0(int param_1)

{
  int iVar1;

  iVar1 = FUN_00f004e0();
  return iVar1 - param_1;
}
