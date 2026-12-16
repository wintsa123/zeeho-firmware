// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d2b4d2、FUN_ram_02e44be8、FUN_ram_02d2b4b2、FUN_ram_02d20132，使用字符串 "[drv_vin][%s:%d] ERROR Change to VideoIn-chan…"，并访问全局量 LAB_ram_02d20eca，根据条件分支处理。
// 名称：FUN_ram_02d20de0
// 地址：0x2d20de0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20de0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  FUN_ram_02d2b4d2(0);
  FUN_ram_02e44be8();
  if (*(int *)(unaff_gp + -0x6bac) == 1) {
    FUN_ram_02d2b4b2(0);
    *(undefined4 *)(unaff_gp + -0x6bac) = 0;
  }
  iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b88));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Change to VideoIn-channel fail\n",
                     "DRV_VIDEOIN_ReverseOff",0x5bc);
  }
  if (*(int *)(unaff_gp + -0x6bb8) != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Unsupport GPS Mode.\n","DRV_VIDEOIN_ReverseOff",0x5c1);
    return 0xffffffff;
  }
  if (*(int *)(unaff_gp + -0x6bb0) == 0) {
    if (*(int *)(unaff_gp + -0x6bb4) == 0) goto LAB_ram_02d20eca;
    iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b88));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Select channel fail\n","DRV_VIDEOIN_ReverseOff",0x5eb
                      );
    }
    FUN_ram_02d2b28e(*(int *)(unaff_gp + -0x6b94) != 0);
    uVar2 = *(undefined4 *)(unaff_gp + -0x6b88);
    uVar3 = *(undefined4 *)(unaff_gp + -0x6ba8);
  }
  else {
    FUN_ram_02d200dc();
    iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b84));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Select channel fail\n","DRV_VIDEOIN_ReverseOff",0x5df
                      );
    }
    uVar2 = *(undefined4 *)(unaff_gp + -0x6b84);
    uVar3 = *(undefined4 *)(unaff_gp + -0x6ba4);
  }
  FUN_ram_02d20220(uVar2,uVar3);
LAB_ram_02d20eca:
  *(undefined4 *)(unaff_gp + -0x6bbc) = 0;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}
