// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6d1b0、FUN_ram_02e6d0c6、FUN_ram_02d19e86、FUN_ram_02d1c630，使用字符串 "--- panic for triggered watch --- "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d19f0c
// 地址：0x2d19f0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19f0c(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;

  if ((param_1 == 6) && (*(int *)(unaff_gp + -0x1e2d8) != 0)) {
    FUN_ram_02e6869e("--- panic for triggered watch ---\n");
    FUN_ram_02e6d1b0(6,param_2);
    FUN_ram_02e6d0c6(param_2,0x80);
    FUN_ram_02d19e86(6,param_2);
  }
  iVar1 = *(int *)(unaff_gp + -0x1ac54) + 1;
  *(int *)(unaff_gp + -0x1ac54) = iVar1;
  if (iVar1 < 0xb) {
    FUN_ram_02d1c630();
  }
  return;
}
