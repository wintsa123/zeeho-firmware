// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d7e2e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7eff8
// 地址：0x2d7eff8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7eff8(int param_1)

{
  int unaff_gp;

  FUN_ram_02d10b6c(param_1 + 0xc,0,0x2c);
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x350) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x354) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x404) = 0xffffffff;
  FUN_ram_02d7e2e2(param_1);
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined4 *)(unaff_gp + -0x1e1e8) = 0;
    *(undefined4 *)(unaff_gp + -0x1e1d8) = 0;
    *(undefined4 *)(unaff_gp + -0x1e1d0) = 0;
    *(undefined4 *)(unaff_gp + -0x1e1e4) = 0;
    *(undefined1 *)(unaff_gp + -0x1e38f) = 0;
  }
  return;
}
