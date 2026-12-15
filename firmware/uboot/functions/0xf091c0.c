// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x8000000。
// 名称：FUN_00f091c0
// 地址：0xf091c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f091c0(void)

{
  int *unaff_r9;

  *(undefined4 *)(*unaff_r9 + 0x18) = 0;
  *(undefined4 *)(*unaff_r9 + 0x1c) = 0x8000000;
  return;
}
