// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d29e08、FUN_ram_02d1aff2、FUN_ram_02d2a13c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2a17c
// 地址：0x2d2a17c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a17c(void)

{
  int unaff_gp;

  do {
    do {
      if (*(int *)(unaff_gp + -0x2988) - 2U < 2) {
        FUN_ram_02d29e08();
      }
      else {
        FUN_ram_02d1aff2(*(undefined4 *)(unaff_gp + -0x20454));
      }
    } while (*(int *)(unaff_gp + -0x29f0) != 1);
    FUN_ram_02d2a13c();
  } while( true );
}
