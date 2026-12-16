// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da17a4，读写参数对象字段。
// 名称：FUN_ram_02d8fbea
// 地址：0x2d8fbea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fbea(int param_1,undefined4 param_2,undefined1 param_3)

{
  int unaff_gp;

  *(undefined4 *)(param_1 + 0x2d6fc) = 0;
  *(undefined1 *)(param_1 + 0x2d5e1) = 0;
  *(undefined1 *)(param_1 + 0x2d5e2) = 0;
  *(undefined4 *)(param_1 + 0x2d560) = 0;
  *(code **)(param_1 + 0x2d344) = FUN_ram_02d8ecfc;
  *(code **)(param_1 + 8) = FUN_ram_02d8ecfc;
  *(undefined1 *)(param_1 + 0x2d565) = param_3;
  *(undefined4 *)(param_1 + 0x2d5d0) = 1;
  *(undefined1 *)(param_1 + 0x2d2c4) = 0;
  *(undefined1 *)(param_1 + 0x2d2c5) = 0;
  *(undefined4 *)(param_1 + 0x2d2c8) = 0;
  *(undefined1 *)(param_1 + 0x2d5ac) = 0;
  *(undefined1 *)(param_1 + 0x2d5d5) = 0;
  *(undefined4 *)(unaff_gp + -0x1e118) = 1;
  *(undefined1 *)(param_1 + 0x2d351) = 0;
  *(undefined1 *)(param_1 + 0x2d5c4) = 0;
  *(undefined4 *)(param_1 + 0x2d4d4) = 0;
  *(undefined1 *)(param_1 + 0x2d4c2) = 0;
  *(undefined4 *)(param_1 + 0x2d318) = 0xff;
  *(undefined1 *)(param_1 + 0x2d5d4) = 1;
  *(undefined4 *)(param_1 + 0x2d2dc) = 0;
  *(undefined1 *)(param_1 + 0x2d598) = 1;
  *(undefined1 *)(param_1 + 0x2d350) = 1;
  *(undefined1 *)(param_1 + 0x2d597) = 0;
  *(undefined1 *)(param_1 + 0x2d55e) = 0;
  *(undefined1 *)(param_1 + 0x2d2ce) = 1;
  *(undefined1 *)(param_1 + 0x2d5b1) = 0;
  *(undefined1 *)(param_1 + 0x2d4c0) = 0;
  *(undefined1 *)(param_1 + 0x2d4c1) = 0;
  *(undefined1 *)(param_1 + 0x2d5e6) = 0;
  *(undefined1 *)(param_1 + 0x2d5e3) = 0xff;
  FUN_ram_02da17a4(30000,0x3e9,param_2);
  *(undefined4 *)(param_1 + 0x2d2b0) = 30000;
  *(undefined4 *)(param_1 + 0x2d2b4) = 0x3e9;
  *(undefined4 *)(param_1 + 0x2d374) = 0;
  *(undefined4 *)(param_1 + 0x2d2d4) = 0xffffffff;
  return;
}
