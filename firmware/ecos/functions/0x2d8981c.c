// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "InitBufferList#1 "，反编译提示：通过 unaff_gp + -0x1e0d0 处的函数指针间接调用。
// 名称：FUN_ram_02d8981c
// 地址：0x2d8981c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8981c(undefined4 param_1)

{
  int unaff_gp;

  (**(code **)(unaff_gp + -0x1e0d0))(0,param_1,*(code **)(unaff_gp + -0x1e0d0));
  FUN_ram_02e6869e("InitBufferList#1\n");
  return;
}
