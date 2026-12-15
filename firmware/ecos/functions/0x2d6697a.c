// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6693a、FUN_ram_02d644f2、FUN_ram_02d64558、FUN_ram_02d646ec。
// 名称：FUN_ram_02d6697a
// 地址：0x2d6697a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6697a(void)

{
  code *pcVar1;
  int unaff_gp;

  FUN_ram_02d6693a();
  FUN_ram_02d644f2();
  FUN_ram_02d64558();
  FUN_ram_02d646ec(0);
  pcVar1 = *(code **)(*(int *)(unaff_gp + -0x2558) + 0x34);
  (*pcVar1)(2,0,*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x30),pcVar1);
  return;
}
