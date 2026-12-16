// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed64、0x1ed60、0x1ed5c。
// 名称：FUN_ram_02e33428
// 地址：0x2e33428
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e33428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1ed64) = param_1;
  *(undefined4 *)(unaff_gp + -0x1ed60) = param_2;
  *(undefined4 *)(unaff_gp + -0x1ed5c) = param_3;
  *(undefined4 *)(unaff_gp + -0x1ed58) = param_4;
  *(undefined4 *)(unaff_gp + -0x1ed54) = param_5;
  return;
}
