// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d29102、FUN_ram_02e6869e、FUN_ram_02d28f6c、FUN_ram_02d1adb8，使用字符串 "[drv_vin][%s:%d] Signaled but not support. "，并访问全局量 LAB_ram_02d1fe0a，根据条件分支处理。
// 名称：FUN_ram_02d1fda8
// 地址：0x2d1fda8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1fda8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  iVar1 = FUN_ram_02d29102();
  if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x6bbc) != 1)) goto LAB_ram_02d1fe0a;
  if (param_1 == 2) {
LAB_ram_02d1fdea:
    if (*(int *)(unaff_gp + -0x6bac) != 0) goto LAB_ram_02d1fe0a;
    uVar2 = 1;
    uVar3 = 1;
  }
  else {
    if (param_1 == 4) {
      FUN_ram_02e6869e("[drv_vin][%s:%d] Signaled but not support.\n","fpTPISignalChangeCbk",0xea);
      goto LAB_ram_02d1fdea;
    }
    if (param_1 == 3) {
      if (*(int *)(unaff_gp + -0x6bac) != 0) goto LAB_ram_02d1fe0a;
      uVar2 = 0;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
      uVar2 = 1;
    }
  }
  FUN_ram_02d28f6c(uVar2,uVar3);
LAB_ram_02d1fe0a:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return;
}
