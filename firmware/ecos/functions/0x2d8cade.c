// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d895f6、FUN_ram_02d9c3e8，读写参数对象字段。
// 名称：FUN_ram_02d8cade
// 地址：0x2d8cade
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8cade(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = *(undefined1 *)(param_1 + 0x2d2cf);
  *(undefined1 *)(unaff_gp + -0x1e335) = 0;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x34) << 10;
  *(undefined2 *)(param_1 + 0x2d2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d2e0) = 0;
  *(undefined4 *)(param_1 + 0x2d2dc) = 0;
  *(byte *)(unaff_gp + -0x1e38b) = *(byte *)(unaff_gp + -0x1e38b) & 0xfb;
  FUN_ram_02d895f6();
  FUN_ram_02d9c3e8(uVar1);
  return;
}
