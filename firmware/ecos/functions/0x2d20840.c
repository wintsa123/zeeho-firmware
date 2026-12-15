// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d2b4d2、FUN_ram_02d20132，使用字符串 "[drv_vin][%s:%d] ERROR Invalid display source…"，并访问全局量 LAB_ram_02d2096e，根据条件分支处理。
// 名称：FUN_ram_02d20840
// 地址：0x2d20840
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20840(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (1 < param_3) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Invalid display source.(%d)\n",
                     "DRV_VIDEOIN_SelectChannel",0x390,param_3);
    goto LAB_ram_02d2096e;
  }
  if ((*(int *)(unaff_gp + -0x6bbc) != 0) || (*(int *)(unaff_gp + -0x6bb8) != 0)) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] Change video channel under reverse mode.\n",
                     "DRV_VIDEOIN_SelectChannel",0x397);
    if (param_3 == 0) {
      *(uint *)(unaff_gp + -0x6b88) = param_2;
    }
    else {
      *(uint *)(unaff_gp + -0x6b84) = param_2;
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
    return 0;
  }
  if (param_3 == 0) {
    if (param_1 == *(int *)(unaff_gp + -0x6bb4)) {
      if (*(int *)(unaff_gp + -0x6bb0) == 0) {
        if (param_1 != 0) {
          FUN_ram_02d2b4d2(0);
          iVar1 = FUN_ram_02d20132(param_2);
          if (iVar1 != 0) {
            uVar2 = 0x3c9;
            goto LAB_ram_02d2096a;
          }
        }
        *(uint *)(unaff_gp + -0x6b88) = param_2;
        if (*(int *)(unaff_gp + -0x6bb4) != 0) {
          FUN_ram_02d2b28e(*(int *)(unaff_gp + -0x6b94) != 0);
          FUN_ram_02d20220(*(undefined4 *)(unaff_gp + -0x6b88),*(undefined4 *)(unaff_gp + -0x6ba8));
        }
      }
      else {
        *(uint *)(unaff_gp + -0x6b88) = param_2;
      }
      uVar3 = *(uint *)(unaff_gp + -0x6b88);
LAB_ram_02d20998:
      if ((uVar3 != param_2) && ((param_2 & 7) != 0)) {
        uVar2 = FUN_ram_02d740a0();
        *(undefined4 *)(unaff_gp + -0x6b70) = uVar2;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
      return 0;
    }
  }
  else if (param_1 == *(int *)(unaff_gp + -0x6bb0)) {
    if (param_1 != 0) {
      FUN_ram_02d2b4d2(0);
      iVar1 = FUN_ram_02d20132(param_2);
      if (iVar1 != 0) {
        uVar2 = 0x3e4;
LAB_ram_02d2096a:
        FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Select channel fail.\n","DRV_VIDEOIN_SelectChannel"
                         ,uVar2);
        goto LAB_ram_02d2096e;
      }
    }
    *(uint *)(unaff_gp + -0x6b84) = param_2;
    if (*(int *)(unaff_gp + -0x6bb0) != 0) {
      FUN_ram_02d20220(param_2,*(undefined4 *)(unaff_gp + -0x6ba4));
    }
    uVar3 = *(uint *)(unaff_gp + -0x6b84);
    goto LAB_ram_02d20998;
  }
  FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Streaming status is inconsistent with Remote side! (%d - %d)\n"
                   ,"DRV_VIDEOIN_SelectChannel",0x3b1,param_1);
LAB_ram_02d2096e:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0xffffffff;
}
