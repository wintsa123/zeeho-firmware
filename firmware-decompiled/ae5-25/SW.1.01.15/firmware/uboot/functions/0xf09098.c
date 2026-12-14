// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xc00。
// 名称：FUN_00f09098
// 地址：0xf09098
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f09098(int param_1,uint param_2)

{
  int unaff_r9;

  *(uint *)(*(int *)(unaff_r9 + 0x98) + param_1 * 4) = param_2 | param_1 << 0x14 | 0xc00;
  return;
}
