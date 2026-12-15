// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf3a、FUN_ram_02e5e4a0、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e4e4e6、LAB_ram_02e4e4ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4e4b0
// 地址：0x2e4e4b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e4b0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    iVar2 = FUN_ram_02e5cf3a(1);
    if (iVar2 != 0) {
      uVar3 = 0x29;
      goto LAB_ram_02e4e4e6;
    }
  }
  else if ((param_1 == 2) && (iVar2 = FUN_ram_02e5cf3a(2), iVar2 != 0)) {
    uVar3 = 0x49;
LAB_ram_02e4e4e6:
    uVar1 = FUN_ram_02e5e4a0(uVar3);
    goto LAB_ram_02e4e4ee;
  }
  uVar1 = 0;
LAB_ram_02e4e4ee:
  *param_2 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
