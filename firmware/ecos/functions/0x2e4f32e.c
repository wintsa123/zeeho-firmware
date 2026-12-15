// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e4ef1e、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e5cf44，返回处理结果。
// 名称：FUN_ram_02e4f32e
// 地址：0x2e4f32e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4f32e(void)

{
  ushort uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e4ef1e(unaff_gp + 0x1100);
  uVar1 = FUN_ram_02e5e340(0xb7);
  FUN_ram_02e5e2d4(0xb7,uVar1 | 0x80);
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02e5cf44(0,10,1,0);
  uVar1 = FUN_ram_02e5e3f0(100);
  FUN_ram_02e5e2f4(100,uVar1 | 4);
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02e5cf44(6,6,0x8301,0x30000);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
