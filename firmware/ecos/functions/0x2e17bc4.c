// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f858、0x1f85c。
// 名称：FUN_ram_02e17bc4
// 地址：0x2e17bc4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e17bc4(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1f858) = param_1;
  *(undefined4 *)(unaff_gp + 0x1f85c) = param_2;
  return;
}
