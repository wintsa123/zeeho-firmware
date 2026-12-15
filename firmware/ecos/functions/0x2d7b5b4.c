// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b0d0、FUN_ram_02e65126、FUN_ram_02e6510a、FUN_ram_02e65142。
// 名称：FUN_ram_02d7b5b4
// 地址：0x2d7b5b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b5b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_gp;

  puVar1 = *(undefined4 **)(unaff_gp + -0x1ccc);
  *puVar1 = 0;
  puVar1[8] = param_1;
  puVar1[9] = param_2;
  FUN_ram_02d7b0d0();
  FUN_ram_02e65126();
  FUN_ram_02e6510a();
  FUN_ram_02e65142();
  return;
}
