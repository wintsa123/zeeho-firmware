// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d14fb0、FUN_ram_02d136b8、FUN_ram_02e6c5e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5300c
// 地址：0x2e5300c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5300c(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_gp;
  undefined8 uVar3;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar2 = FUN_ram_02d12308(param_1,0);
  if (0 < iVar2) {
    param_1 = 0;
  }
  *(undefined4 *)(unaff_gp + 0x1118) = param_1;
  uVar3 = FUN_ram_02d14fb0(param_1);
  uVar3 = FUN_ram_02d136b8(uVar3,0,0x40340000);
  uVar3 = FUN_ram_02e6c5e0(0,0x40240000,uVar3);
  FUN_ram_02e6c3c2(uVar3,0xf);
  uVar1 = FUN_ram_02d14c08();
  FUN_ram_02e5cf44(6,2,uVar1,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
