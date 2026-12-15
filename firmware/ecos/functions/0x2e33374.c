// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edb4、0x1edb0、0x1edac。
// 名称：FUN_ram_02e33374
// 地址：0x2e33374
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e33374(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1edb4) = param_1;
  *(undefined4 *)(unaff_gp + -0x1edb0) = param_2;
  *(undefined4 *)(unaff_gp + -0x1edac) = param_3;
  return;
}
