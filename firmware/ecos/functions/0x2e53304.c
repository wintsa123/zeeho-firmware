// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e3f0、FUN_ram_02d12bec、FUN_ram_02d14fb0、FUN_ram_02e6c3c2，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e53304
// 地址：0x2e53304
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53304(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e3f0(0x3d);
  FUN_ram_02d12bec(uVar1);
  uVar3 = FUN_ram_02d14fb0();
  uVar3 = FUN_ram_02e6c3c2(uVar3,0xffffffff);
  FUN_ram_02d12fe8(uVar3,0,0xc059e000);
  uVar2 = FUN_ram_02d15058();
  *param_1 = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
