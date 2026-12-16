// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e39688、FUN_ram_02e38aec、FUN_ram_02e399d8、FUN_ram_02d10b6c、FUN_ram_02e38c42，使用字符串 "[drv_vin][%s:%d] ERROR OSD init window fail.(…"，并访问全局量 LAB_ram_02d1ffd4，根据条件分支处理。
// 名称：FUN_ram_02d1ff68
// 地址：0x2d1ff68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1ff68(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_60 [4];
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;

  local_74 = 0;
  iVar1 = FUN_ram_02e39688(1,&local_74);
  if (iVar1 == 0) {
    if (local_74 == 0) {
      local_68 = 1;
      local_64 = 0x2d0;
      local_62 = 0x1e0;
      iVar1 = FUN_ram_02e38aec(&local_68);
      if (iVar1 != 0) {
        pcVar2 = "[drv_vin][%s:%d] ERROR OSD init window fail.(0x%x)\n";
        uVar3 = 0x120;
        goto LAB_ram_02d1ffd4;
      }
    }
    iVar1 = FUN_ram_02e399d8(1,&local_70,&local_6c,0);
    if (iVar1 == 0) {
      FUN_ram_02d10b6c(local_60,0,0x50,0);
      local_4c = 0xffffffe0;
      local_60[0] = 4;
      local_30 = 0x2d0;
      local_2c = 0x240;
      local_3c = 0x240;
      local_24 = local_70;
      local_14 = local_70;
      local_50 = 0xff;
      local_40 = 0x300;
      local_28 = local_6c;
      local_18 = local_6c;
      if (*(int *)(unaff_gp + -0x6b64) == 0) {
        iVar1 = FUN_ram_02e38c42(1,local_60,unaff_gp + -0x6b64);
        if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x6b64) == 0)) {
          FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR OSD region create failed: 0x%x (0x%x)\n",
                           "_VIDEOIN_CreateVideoOutputRegion",0x14d,iVar1,unaff_gp + -0x6b64);
          return;
        }
        iVar1 = FUN_ram_02e393e4(*(int *)(unaff_gp + -0x6b64),1);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Error occurs in DRV_OSD_XXX() APIs: 0x%x\n",
                           "_VIDEOIN_CreateVideoOutputRegion",0x154,iVar1);
          FUN_ram_02e38e94(unaff_gp + -0x6b64);
          *(undefined4 *)(unaff_gp + -0x6b64) = 0;
        }
        return;
      }
      pcVar2 = "[drv_vin][%s:%d] ERROR Region handle exists: 0x%x\n";
      uVar3 = 0x146;
    }
    else {
      pcVar2 = "[drv_vin][%s:%d] ERROR OSD get output info fail.(0x%x)\n";
      uVar3 = 0x128;
    }
  }
  else {
    pcVar2 = "[drv_vin][%s:%d] ERROR OSD get Main region fail.(0x%x)\n";
    uVar3 = 0x114;
  }
LAB_ram_02d1ffd4:
  FUN_ram_02e6869e(pcVar2,"_VIDEOIN_CreateVideoOutputRegion",uVar3);
  return;
}
