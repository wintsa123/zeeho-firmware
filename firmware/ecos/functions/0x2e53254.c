// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d14fb0、FUN_ram_02d12fe8、FUN_ram_02e6c3c2，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e53254
// 地址：0x2e53254
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53254(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  undefined8 uVar4;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar2 = FUN_ram_02d12308(param_1,0x41c00000);
  if (0 < iVar2) {
    param_1 = 0x41c00000;
  }
  uVar4 = FUN_ram_02d14fb0(param_1);
  uVar4 = FUN_ram_02d12fe8(uVar4,0,0x4059e000);
  FUN_ram_02e6c3c2(uVar4,1);
  uVar1 = FUN_ram_02d14c08();
  uVar3 = FUN_ram_02e5e3f0(0x3d);
  FUN_ram_02e5e2f4(0x3d,(uint)uVar1 | uVar3 & 0xff00);
  uVar3 = FUN_ram_02e5e3f0(0x3c);
  iVar2 = FUN_ram_02d123a0(param_1,0);
  if ((iVar2 < 1) && ((uVar3 & 0x30) == 0x20)) {
    FUN_ram_02e5e2f4(0x3c,uVar3 & 0xe0ff |
                          (uint)*(byte *)(unaff_gp + (uint)uVar1 * -2 + 0x10ff) << 8);
  }
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
