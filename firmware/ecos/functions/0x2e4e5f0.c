// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e4a0、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e4e630，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4e5f0
// 地址：0x2e4e5f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e5f0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar1 = FUN_ram_02e5e4a0(0x2b);
    uVar2 = 0x2a;
  }
  else {
    if (param_1 != 2) {
      iVar3 = 0;
      uVar1 = 0;
      goto LAB_ram_02e4e630;
    }
    uVar1 = FUN_ram_02e5e4a0(0x4b);
    uVar2 = 0x4a;
  }
  iVar3 = FUN_ram_02e5e4a0(uVar2);
LAB_ram_02e4e630:
  *param_2 = uVar1 | iVar3 << 0x10;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
