// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2b87c、FUN_ram_02d2b778、FUN_ram_02d2b794、FUN_ram_02d2b7b0、FUN_ram_02d2b758，根据条件分支处理。
// 名称：FUN_ram_02d2a1a8
// 地址：0x2d2a1a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a1a8(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d2b87c();
  FUN_ram_02d2b778(1);
  FUN_ram_02d2b794(4);
  FUN_ram_02d2b7b0(0);
  FUN_ram_02d2b758(7);
  FUN_ram_02d2b7d6(1);
  FUN_ram_02d2bba8(1);
  iVar2 = FUN_ram_02d28e78();
  if (iVar2 == 1) {
    uVar1 = *(undefined1 *)(unaff_gp + -0x203e0);
  }
  else {
    uVar1 = *(undefined1 *)(unaff_gp + -0x29d4);
  }
  FUN_ram_02d2b6a4(uVar1);
  FUN_ram_02d2b914();
  FUN_ram_02d2b8b2(1);
  return;
}
