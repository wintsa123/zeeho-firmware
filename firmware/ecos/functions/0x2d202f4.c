// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02ddc66c、FUN_ram_02ddc4a2、FUN_ram_02ddc702、FUN_ram_02d1acd0，使用字符串 "[drv_vin][%d] Driver init "，并访问全局量 LAB_ram_02d20544，根据条件分支处理。
// 名称：FUN_ram_02d202f4
// 地址：0x2d202f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d202f4(void)

{
  int iVar1;
  int unaff_gp;
  int local_14;

  FUN_ram_02e6869e("[drv_vin][%d] Driver init\n",0x1df);
  iVar1 = FUN_ram_02ddc66c(0x60,4,unaff_gp + -0x6b98);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_02ddc4a2("rev_mirror",unaff_gp + -0x6b98), iVar1 != 0)) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get RevMirror failed. Default use mirror setting.\n",
                     "DRV_VIDEOIN_Init",0x1ea);
    *(undefined4 *)(unaff_gp + -0x6b98) = 1;
  }
  iVar1 = FUN_ram_02ddc66c(100,4,unaff_gp + -0x6ba8);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_02ddc4a2("vin_mirror",unaff_gp + -0x6ba8), iVar1 != 0)) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get VinMirror failed. Default use non mirror setting.\n"
                     ,"DRV_VIDEOIN_Init",0x1f7);
    *(undefined4 *)(unaff_gp + -0x6ba8) = 0;
  }
  iVar1 = FUN_ram_02ddc702(0xea,unaff_gp + -0x6ba4);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get VinMirrorOsd failed. Default use non mirror setting.\n"
                     ,"DRV_VIDEOIN_Init",0x1ff);
    *(undefined4 *)(unaff_gp + -0x6ba4) = 0;
  }
  iVar1 = FUN_ram_02ddc66c(0xef,1,unaff_gp + -0x6b90);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Default use non mirror.\n","DRV_VIDEOIN_Init",0x206);
    *(undefined4 *)(unaff_gp + -0x6b90) = 0;
  }
  iVar1 = FUN_ram_02ddc66c(0xf0,1,unaff_gp + -0x6b94);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Default use non mirror.\n","DRV_VIDEOIN_Init",0x20d);
    *(undefined4 *)(unaff_gp + -0x6b94) = 0;
  }
  iVar1 = FUN_ram_02d1acd0("DRV_VIDEOIN Semaphore",1,0,unaff_gp + -0x6b68);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Create semaphore failed: %d\n","DRV_VIDEOIN_Init",0x214
                    );
    *(undefined4 *)(unaff_gp + -0x6b68) = 0;
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x6ba0) = 0;
  *(undefined4 *)(unaff_gp + -0x6b9c) = 0;
  *(undefined4 *)(unaff_gp + -0x6b6c) = 0xff;
  iVar1 = FUN_ram_02ddc4a2("CVBS_Sel",unaff_gp + -0x6b88);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0x6b88) + 1;
  }
  else {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get CVBS_Sel to set VideoChannel failed in runtimeCfg. Default use CVBS0\n"
                     ,"DRV_VIDEOIN_Init",0x225);
    iVar1 = 1;
  }
  *(int *)(unaff_gp + -0x6b88) = iVar1;
  *(undefined4 *)(unaff_gp + -0x6b84) = *(undefined4 *)(unaff_gp + -0x6b88);
  iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b88),0x2fd7000);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Set TVD channel failed \n","DRV_VIDEOIN_Init",0x22d);
  }
  iVar1 = FUN_ram_02ddc66c(0xae,1,&local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Error, get reverse channel fail. use CVBS\n",
                     "DRV_VIDEOIN_Init",0x233);
    local_14 = 0;
  }
  if (local_14 == 0) {
    iVar1 = FUN_ram_02ddc66c(0xaf,1,&local_14);
    if (iVar1 == 0) {
      iVar1 = local_14 + 1;
      goto LAB_ram_02d20544;
    }
  }
  else if (local_14 == 1) {
    iVar1 = FUN_ram_02ddc66c(0xb0,1,&local_14);
    if (iVar1 == 0) {
      if (local_14 == 0) {
        iVar1 = 0x10;
        goto LAB_ram_02d20544;
      }
      if (local_14 == 1) {
        iVar1 = 0x30;
        goto LAB_ram_02d20544;
      }
    }
  }
  else {
    FUN_ram_02e6869e("[drv_vin][%d] [drv_vin] Unknow channel type, use CVBS to default\n",0x25c);
  }
  iVar1 = *(int *)(unaff_gp + -0x6b88);
LAB_ram_02d20544:
  *(int *)(unaff_gp + -0x6b80) = iVar1;
  iVar1 = FUN_ram_02ddc4a2("rev_front_cvbs_sel",unaff_gp + -0x6b7c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_gp + -0x6b7c) + 1;
  }
  else {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get rev_front_cvbs_sel to set FrontChannel failed in runtimecfg. Use ReverseChannel.\n"
                     ,"DRV_VIDEOIN_Init",0x266);
    iVar1 = *(int *)(unaff_gp + -0x6b80);
  }
  *(int *)(unaff_gp + -0x6b7c) = iVar1;
  iVar1 = FUN_ram_02ddc66c(0xe4,1,unaff_gp + -0x6b8c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Get Front Mirror setting fail. use non mirror setting.\n"
                     ,"DRV_VIDEOIN_Init",0x26d);
    *(undefined4 *)(unaff_gp + -0x6b8c) = 0;
  }
  FUN_ram_02d2a6b4(0x108080);
  FUN_ram_02d2a6c0(FUN_ram_02d1fe14);
  FUN_ram_02d2a130(FUN_ram_02d1fda8);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}
