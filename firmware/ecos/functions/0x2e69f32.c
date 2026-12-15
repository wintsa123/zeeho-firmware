// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e69eae、FUN_ram_02e68e96、FUN_ram_02e696e4、FUN_ram_02e698c2，操作全局量 LAB_ram_02e69fac，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e69f32
// 地址：0x2e69f32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e69f32(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  FUN_ram_02e69eae(param_2);
  uVar1 = 1;
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 1;
  *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
  FUN_ram_02e68e96();
  FUN_ram_02e696e4(param_1 + 4,iVar2);
  *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
  FUN_ram_02e698c2(*(int *)(unaff_gp + -0x1e674) + -1);
  *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
  iVar2 = *(int *)(iVar2 + 0x94);
  if (3 < iVar2) {
    if (iVar2 < 6) {
      uVar1 = 0;
      goto LAB_ram_02e69fac;
    }
    if (iVar2 == 6) {
      FUN_ram_02e68ff2();
      goto LAB_ram_02e69fac;
    }
  }
  uVar1 = 1;
LAB_ram_02e69fac:
  do {
    iVar2 = FUN_ram_02e69da0(param_2);
  } while (iVar2 == 0);
  return uVar1;
}
