// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60eb4，返回处理结果。
// 名称：FUN_ram_02d6149e
// 地址：0x2d6149e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6149e(void)

{
  int unaff_gp;

  *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8005) = 1;
  FUN_ram_02d60eb4();
  return 0;
}
