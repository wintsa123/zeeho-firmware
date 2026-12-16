// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d2b4d2、FUN_ram_02d20132、FUN_ram_02e6869e，使用字符串 "[drv_vin][%s:%d] ERROR unknow source. "，并访问全局量 LAB_ram_02d20c88，根据条件分支处理。
// 名称：FUN_ram_02d20bf6
// 地址：0x2d20bf6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20bf6(uint param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (*(int *)(unaff_gp + -0x6bbc) == 0) {
    if (param_2 == 1) {
      *(uint *)(unaff_gp + -0x6b80) = param_1;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
    return 0;
  }
  FUN_ram_02d2b4d2(0);
  iVar1 = FUN_ram_02d20132(param_1);
  if (iVar1 == 0) {
    if (param_1 == 0x10) {
      uVar3 = 2;
LAB_ram_02d20c88:
      FUN_ram_02d2b4d2(uVar3);
      if (param_2 == 1) {
        *(uint *)(unaff_gp + -0x6b80) = param_1;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
      return 0;
    }
    if (param_1 < 0x11) {
      uVar3 = 1;
      if (param_1 - 1 < 4) goto LAB_ram_02d20c88;
    }
    else {
      uVar3 = 3;
      if (param_1 == 0x30) goto LAB_ram_02d20c88;
    }
    pcVar2 = "[drv_vin][%s:%d] ERROR unknow source.\n";
    uVar3 = 0x52c;
  }
  else {
    pcVar2 = "[drv_vin][%s:%d] ERROR Change channel fail\n";
    uVar3 = 0x518;
  }
  FUN_ram_02e6869e(pcVar2,"DRV_VIDEOIN_SetReverseChannel",uVar3);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0xffffffff;
}
