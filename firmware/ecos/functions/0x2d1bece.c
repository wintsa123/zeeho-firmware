// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b6ce、FUN_ram_02d1bd9a、FUN_ram_02e6869e，使用字符串 " "，包含循环遍历。
// 名称：FUN_ram_02d1bece
// 地址：0x2d1bece
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bece(undefined4 param_1)

{
  int *piVar1;
  int unaff_gp;

  FUN_ram_02d1b6ce();
  piVar1 = (int *)(unaff_gp + -0x1fd04);
  while (*piVar1 != -1) {
    FUN_ram_02d1bd9a(*(undefined4 *)piVar1[1],param_1);
    piVar1 = piVar1 + 9;
  }
  FUN_ram_02e6869e("\n");
  FUN_ram_02e6869e("IRQ StkTop=0x%x, StkBase=0x%x\n",unaff_gp + -0x1bd20,unaff_gp + -0x1dd20);
  return;
}
