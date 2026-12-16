// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da16d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9c3e8
// 地址：0x2d9c3e8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c3e8(int param_1)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1e31b) = 0xff;
  *(undefined4 *)(unaff_gp + -0x1e014) = 0;
  *(undefined1 *)(unaff_gp + -0x1e32e) = 0;
  *(undefined1 *)(unaff_gp + -0x1e330) = 0;
  *(undefined1 *)(unaff_gp + -0x1e328) = 0;
  *(undefined1 *)(unaff_gp + -0x1e35a) = 0;
  FUN_ram_02da16d4(*(undefined4 *)(unaff_gp + -0x1a24 + param_1 * 4));
  *(undefined1 *)(unaff_gp + -0x1e35c) = 0;
  if (*(short *)(unaff_gp + -0x1e2e0) != 0) {
    *(undefined2 *)(unaff_gp + -0x1e2e0) = 1;
  }
  return;
}
