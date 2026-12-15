// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2a638，根据条件分支处理，读写参数对象字段，反编译提示：通过 unaff_gp + -0x29d0 处的函数指针间接调用。
// 名称：FUN_ram_02d2aa74
// 地址：0x2d2aa74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2aa74(void)

{
  int unaff_gp;

  if (((*(uint *)(unaff_gp + -0x1e2b8) < 0x32) || (*(int *)(unaff_gp + -0x1e284) == 0)) ||
     (*(int *)(unaff_gp + -0x1e2ac) == 0)) {
    FUN_ram_02d2a638();
    *(undefined4 *)(unaff_gp + -0x1e290) = 1;
    *(undefined4 *)(unaff_gp + -0x1e2ac) = 0;
    *(undefined4 *)(unaff_gp + -0x1e284) = 0;
  }
  if (*(int *)(unaff_gp + -0x1e284) != *(int *)(unaff_gp + -0x1e278)) {
    *(int *)(unaff_gp + -0x1e278) = *(int *)(unaff_gp + -0x1e284);
    if (*(code **)(unaff_gp + -0x29d0) != (code *)0x0) {
      (**(code **)(unaff_gp + -0x29d0))();
    }
  }
  return;
}
