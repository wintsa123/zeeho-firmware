// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2bb5c、FUN_ram_02d2bb82、FUN_ram_02d2a994、FUN_ram_02d2bb96，读写参数对象字段。
// 名称：FUN_ram_02d2aa2c
// 地址：0x2d2aa2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2aa2c(void)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d2bb5c(unaff_gp + -0x1e2a4);
  *(undefined4 *)(unaff_gp + -0x1e284) = 0;
  uVar1 = FUN_ram_02d2bb82();
  *(undefined4 *)(unaff_gp + -0x1e2b4) = uVar1;
  uVar1 = FUN_ram_02d2a994();
  *(undefined4 *)(unaff_gp + -0x1e288) = uVar1;
  *(uint *)(unaff_gp + -0x1e2ac) = ~(uint)*(byte *)(unaff_gp + -0x1e2a4) & 1;
  FUN_ram_02d2bb96(unaff_gp + -0x1e2b8);
  return;
}
