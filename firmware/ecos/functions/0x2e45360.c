// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e42c86、FUN_ram_02e42d30、FUN_ram_02e42d88、FUN_ram_02e42da8，使用字符串 "[Disp][%s:%d] bSrcPlane = %s "，并访问全局量 DAT_ram_02eb4c60，按多分支选择处理路径。
// 名称：FUN_ram_02e45360
// 地址：0x2e45360
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e45360(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined *local_24 [5];

  switch(*param_1) {
  case 0:
  case 10:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x1f:
    break;
  case 1:
    local_24[0] = &DAT_ram_02eb4c60;
    local_24[1] = &DAT_ram_02eb4c6c;
    local_24[2] = &DAT_ram_02eb4c78;
    local_24[3] = &DAT_ram_02eb4c84;
    local_24[4] = &DAT_ram_02eb4c90;
    if (*(byte *)(param_1 + 1) < 5) {
      FUN_ram_02e6869e("[Disp][%s:%d] bSrcPlane = %s\n","disp_ipc_MID_Control",0x105,
                       local_24[*(byte *)(param_1 + 1)]);
      FUN_ram_02e6869e("[Disp][%s:%d] bExpMode = %d\n","disp_ipc_MID_Control",0x106,
                       *(undefined1 *)((int)param_1 + 5));
      FUN_ram_02e6869e("[Disp][%s:%d] bAspectRatio = %d\n","disp_ipc_MID_Control",0x107,
                       *(undefined1 *)((int)param_1 + 6));
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Error argument\n","disp_ipc_MID_Control",0x10b);
    }
    iVar1 = FUN_ram_02e42c86(*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5),
                             *(undefined1 *)((int)param_1 + 6),param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",0x113);
    }
    break;
  case 2:
    iVar1 = FUN_ram_02e42d30(*(undefined1 *)(param_1 + 1),(int)param_1 + 5,(int)param_1 + 6,
                             param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",0x11f);
    }
    break;
  case 3:
    iVar1 = FUN_ram_02e42d88(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",299);
    }
    break;
  case 4:
    iVar1 = FUN_ram_02e42da8(*(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 9),
                             param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",0x137);
    }
    break;
  case 5:
    iVar1 = FUN_ram_02e42f1e(param_1 + 2,(int)param_1 + 9,param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetDispAspect fails\n","disp_ipc_MID_Control",0x143);
    }
    break;
  case 6:
    iVar1 = FUN_ram_02e42f34(*(undefined1 *)(param_1 + 5),param_1[1],param_1[2],param_1[3],
                             param_1[4]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",0x14f);
    }
    break;
  case 7:
    iVar1 = FUN_ram_02e42fea(*(undefined1 *)(param_1 + 5),param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcAspect fails\n","disp_ipc_MID_Control",0x15b);
    }
    break;
  case 8:
    iVar1 = FUN_ram_02e43080(param_1[1],param_1 + 2,param_1 + 3);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetCodecSize fails\n","disp_ipc_MID_Control",0x167);
    }
    break;
  case 9:
    iVar1 = FUN_ram_02e430b4(param_1[1],param_1 + 2,(int)param_1 + 10,param_1 + 3);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetSrcMemInfoEx\n","disp_ipc_MID_Control",0x173);
    }
    break;
  case 0xb:
    iVar1 = FUN_ram_02e430f8(*(undefined1 *)(param_1 + 3),param_1[1],param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetExtScanInfo\n","disp_ipc_MID_Control",0x181);
    }
    break;
  case 0xc:
    iVar1 = FUN_ram_02e431e2(*(undefined1 *)(param_1 + 3),param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetExtScanInfo\n","disp_ipc_MID_Control",0x18d);
    }
    break;
  case 0xd:
    iVar1 = FUN_ram_02e4321a(*(undefined1 *)(param_1 + 6),param_1[1],param_1[2],param_1[3],
                             param_1[4],param_1[5]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispWin fails\n","disp_ipc_MID_Control",0x199);
    }
    break;
  case 0xe:
    iVar1 = FUN_ram_02e432e2(*(undefined1 *)(param_1 + 6),param_1[1],param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispWin fails\n","disp_ipc_MID_Control",0x1a5);
    }
    break;
  case 0xf:
    iVar1 = FUN_ram_02e433b6(*(undefined1 *)(param_1 + 10),param_1[1],param_1[2],param_1[3],
                             param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],param_1[9]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcWin_and_SetDispWin fails\n",
                       "disp_ipc_MID_Control",0x1b2);
    }
    break;
  case 0x10:
    iVar1 = FUN_ram_02e43562(param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDmixPlane fails\n","disp_ipc_MID_Control",0x1be);
    }
    break;
  case 0x11:
    iVar1 = FUN_ram_02e43632(param_1 + 1,param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetDmixPlane fails\n","disp_ipc_MID_Control",0x1ca);
    }
    break;
  case 0x14:
    iVar1 = FUN_ram_02e43672(param_1[1],param_1[2],*(undefined2 *)(param_1 + 3),
                             *(undefined2 *)((int)param_1 + 0xe),*(undefined2 *)(param_1 + 4),
                             *(undefined2 *)((int)param_1 + 0x12));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_EnableOsdScaling fails\n","disp_ipc_MID_Control",
                       0x1db);
    }
    break;
  case 0x15:
    iVar1 = FUN_ram_02e436b8(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_DisableOsdScaling fails\n","disp_ipc_MID_Control",
                       0x1e6);
    }
    break;
  case 0x17:
    iVar1 = FUN_ram_02e437a6(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispFrmRate fails\n","disp_ipc_MID_Control",0x201)
      ;
    }
    break;
  case 0x18:
    iVar1 = FUN_ram_02e43820(param_1 + 1,param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetDispFrmRate fails\n","disp_ipc_MID_Control",0x20d)
      ;
    }
    break;
  case 0x19:
    iVar1 = FUN_ram_02e438f0(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetHue fails\n","disp_ipc_MID_Control",0x224);
    }
    break;
  case 0x1a:
    iVar1 = FUN_ram_02e439bc(param_1[2],param_1[3],param_1[4]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSaturation fails\n","disp_ipc_MID_Control",0x23c);
    }
    break;
  case 0x1b:
    iVar1 = FUN_ram_02e43ab4(*(undefined1 *)(param_1 + 1),param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetContrast fails\n","disp_ipc_MID_Control",0x254);
    }
    break;
  case 0x1c:
    iVar1 = FUN_ram_02e43b2a(*(undefined1 *)(param_1 + 1),param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetBrightness fails\n","disp_ipc_MID_Control",0x26c);
    }
    break;
  case 0x1d:
    iVar1 = FUN_ram_02e43e36(*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5),
                             *(undefined1 *)((int)param_1 + 6));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_DisableOsdScaling fails\n","disp_ipc_MID_Control",
                       0x284);
    }
    break;
  case 0x1e:
    FUN_ram_02e6869e("[Disp][%s:%d] Unsupport\n","disp_ipc_MID_Control",0x28a);
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Unknow command\n","disp_ipc_MID_Control",0x5c0);
    break;
  case 0x21:
    iVar1 = FUN_ram_02e43e8a(*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcPlaneEnable fails\n","disp_ipc_MID_Control",
                       0x2a9);
    }
    break;
  case 0x22:
    iVar1 = FUN_ram_02e43f08(*(undefined1 *)(param_1 + 1),(int)param_1 + 5);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSrcPlaneEnable fails\n","disp_ipc_MID_Control",
                       0x2b4);
    }
    break;
  case 0x23:
    iVar1 = FUN_ram_02e43f78(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDacOutputPath fails\n","disp_ipc_MID_Control",
                       0x2bf);
    }
    break;
  case 0x25:
    iVar1 = FUN_ram_02e43fa4(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetForceDispMode fails\n","disp_ipc_MID_Control",
                       0x2d9);
    }
    break;
  case 0x26:
    iVar1 = FUN_ram_02e44042(param_1[1],*(undefined1 *)(param_1 + 2));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispEnableEx fails\n","disp_ipc_MID_Control",0x2e5
                      );
    }
    break;
  case 0x27:
    iVar1 = FUN_ram_02e44084(param_1[1],param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetDispEnableEx fails\n","disp_ipc_MID_Control",0x2f1
                      );
    }
    break;
  case 0x28:
    iVar1 = FUN_ram_02e440e6(param_1[1],param_1[2],param_1[3],param_1 + 4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_DirectFlipBufferEx fails\n","disp_ipc_MID_Control",
                       0x2fd);
    }
    break;
  case 0x29:
    iVar1 = FUN_ram_02e44220(param_1 + 1,param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetActivePlane\n","disp_ipc_MID_Control",0x309);
    }
    break;
  case 0x2a:
    iVar1 = FUN_ram_02e44260(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetActivePlane\n","disp_ipc_MID_Control",0x315);
    }
    break;
  case 0x2b:
    iVar1 = FUN_ram_02e442c2(param_1 + 1,param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetDTGFormat\n","disp_ipc_MID_Control",0x321);
    }
    break;
  case 0x30:
    iVar1 = FUN_ram_02e4432e(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispDisableDirectly\n","disp_ipc_MID_Control",
                       0x361);
    }
    break;
  case 0x31:
    iVar1 = FUN_ram_02e443e2(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetSysMode\n","disp_ipc_MID_Control",0x36c);
    }
    break;
  case 0x32:
    iVar1 = FUN_ram_02e4438a(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSysMode\n","disp_ipc_MID_Control",0x377);
    }
    break;
  case 0x33:
    iVar1 = FUN_ram_02e445ca(param_1 + 1,param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetVideoSrcToDisp\n","disp_ipc_MID_Control",0x381);
    }
    break;
  case 0x34:
    iVar1 = FUN_ram_02e4444a(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetVideoSrcToDisp\n","disp_ipc_MID_Control",0x38b);
    }
    break;
  case 0x35:
    uVar2 = 5;
    if ((uint)param_1[2] < 3) {
      uVar2 = (&DAT_ram_02eb4fac)[param_1[2]];
    }
    iVar1 = FUN_ram_02e446b4(param_1[1],uVar2,6);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetVideoSrcToDisp\n","disp_ipc_MID_Control",0x402);
    }
    break;
  case 0x36:
    iVar1 = FUN_ram_02e42c64(param_1[1],param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetVideoSrcToDisp\n","disp_ipc_MID_Control",0x40e);
    }
    break;
  case 0x37:
    iVar1 = FUN_ram_02e44cb2(param_1[1],param_1[2],param_1[3]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_Video_Luma\n","disp_ipc_MID_Control",0x41a);
    }
    break;
  case 0x38:
    iVar1 = FUN_ram_02e44d22(param_1[1],param_1 + 2,param_1 + 3);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_Video_Luma\n","disp_ipc_MID_Control",0x426);
    }
    break;
  case 0x3b:
    iVar1 = param_1[1];
    if ((iVar1 - 1U < 5) && ((&UNK_ram_02eb4fb7)[iVar1] != '\0')) {
      iVar1 = FUN_ram_02e446b4(0,(&UNK_ram_02eb4faf)[iVar1],6);
    }
    else {
      iVar1 = FUN_ram_02e4440c(0);
    }
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetOverscanMode\n","disp_ipc_MID_Control",0x3d0);
    }
    break;
  case 0x3c:
    iVar1 = FUN_ram_02e4442c(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_GetOverscanMode\n","disp_ipc_MID_Control",0x3da);
    }
    break;
  case 0x3d:
    iVar1 = FUN_ram_02e44e18(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Dump_Vpp_Buf\n","disp_ipc_MID_Control",0x44c);
    }
    break;
  case 0x40:
    iVar1 = FUN_ram_02e43ba0(param_1 + 1,param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetHue fails\n","disp_ipc_MID_Control",0x230);
    }
    break;
  case 0x41:
    iVar1 = FUN_ram_02e43bf8(param_1 + 2,param_1[4]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSaturation fails\n","disp_ipc_MID_Control",0x248);
    }
    break;
  case 0x42:
    iVar1 = FUN_ram_02e43c62(param_1 + 1,param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetContrast fails\n","disp_ipc_MID_Control",0x260);
    }
    break;
  case 0x43:
    iVar1 = FUN_ram_02e43cc8(param_1 + 1,param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetBrightness fails\n","disp_ipc_MID_Control",0x278);
    }
    break;
  case 0x45:
    iVar1 = FUN_ram_02e44ed4(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_VppBlackScreenAfterClose\n",
                       "disp_ipc_MID_Control",0x47e);
    }
    break;
  case 0x46:
    iVar1 = FUN_ram_02e44f28();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSupFrontPanelLayerON\n","disp_ipc_MID_Control",
                       0x488);
    }
    break;
  case 0x47:
    iVar1 = FUN_ram_02e44f32();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSupFrontPanelLayerOFF\n","disp_ipc_MID_Control",
                       0x492);
    }
    break;
  case 0x49:
    iVar1 = FUN_ram_02e44f3c(*(undefined1 *)(param_1 + 1));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_HomeUIEnable\n","disp_ipc_MID_Control",0x4ab);
    }
    break;
  case 0x4a:
    iVar1 = FUN_ram_02e44f4a(param_1[1],param_1[2],param_1[3],param_1[4]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_DisplayModeBgc\n","disp_ipc_MID_Control",0x4b7);
    }
    break;
  case 0x4b:
    iVar1 = FUN_ram_02e44f8c(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_DisplayMode\n","disp_ipc_MID_Control",0x4c3);
    }
    break;
  case 0x4c:
    iVar1 = FUN_ram_02e44fc8(param_1[1],param_1 + 2,param_1 + 3,param_1 + 4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_DisplayModeBgc\n","disp_ipc_MID_Control",0x4cf);
    }
    break;
  case 0x4d:
    iVar1 = FUN_ram_02e44fd6(param_1[1],param_1 + 2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_DisplayMode\n","disp_ipc_MID_Control",0x4db);
    }
    break;
  case 0x4e:
    iVar1 = FUN_ram_02e446b4(param_1[1],param_1[2],param_1[3]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_DispOutputRatio\n","disp_ipc_MID_Control",0x4e5);
    }
    break;
  case 0x4f:
    iVar1 = FUN_ram_02e445dc(param_1[1],param_1 + 2,param_1[3]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_DispOutputRatio\n","disp_ipc_MID_Control",0x4ef);
    }
    break;
  case 0x50:
    iVar1 = FUN_ram_02e42c22(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_ClosedCaptionEnable\n","disp_ipc_MID_Control",
                       0x50b);
    }
    break;
  case 0x51:
    iVar1 = FUN_ram_02e42c46(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_ClosedCaptionEnable\n","disp_ipc_MID_Control",
                       0x515);
    }
    break;
  case 0x52:
    FUN_ram_02e45004(param_1[1]);
    break;
  case 0x53:
    iVar1 = FUN_ram_02e43854(param_1[1]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetDispFrmRate fails\n","disp_ipc_MID_Control",0x218)
      ;
    }
    break;
  case 0x54:
    iVar1 = FUN_ram_02e4444a(param_1[1],param_1[2]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetVideoSrcToDisp\n","disp_ipc_MID_Control",0x4f9);
    }
    iVar1 = FUN_ram_02e446b4(param_1[2],param_1[3],0);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_DispOutputRatio\n","disp_ipc_MID_Control",0x501);
    }
    break;
  case 0x55:
    iVar1 = FUN_ram_02e44d6a(param_1[1],param_1[2],param_1[3]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_Osd_Luma\n","disp_ipc_MID_Control",0x527);
    }
    break;
  case 0x56:
    iVar1 = FUN_ram_02e44dd0(param_1[1],param_1 + 2,param_1 + 3);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_Osd_Luma\n","disp_ipc_MID_Control",0x533);
    }
    break;
  case 0x57:
    iVar1 = FUN_ram_02e43d2e(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_TVD_SetContrast fails\n","disp_ipc_MID_Control",0x53f);
    }
    break;
  case 0x58:
    iVar1 = FUN_ram_02e43d70(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_TVD_SetBrightness fails\n","disp_ipc_MID_Control",0x54b);
    }
    break;
  case 0x59:
    iVar1 = FUN_ram_02e43db2(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_TVD_SetSaturation fails\n","disp_ipc_MID_Control",0x557);
    }
    break;
  case 0x5a:
    iVar1 = FUN_ram_02e43df4(param_1 + 1);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_TVD_SetHue fails\n","disp_ipc_MID_Control",0x563);
    }
    break;
  case 0x5b:
    iVar1 = FUN_ram_02e450a4(*(undefined1 *)(param_1 + 1));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSharpness fails\n","disp_ipc_MID_Control",0x56f);
    }
    break;
  case 0x5c:
    iVar1 = FUN_ram_02e450c6(param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
                             param_1[7]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_Osd_Crop\n","disp_ipc_MID_Control",0x57b);
    }
    break;
  case 0x5d:
    iVar1 = FUN_ram_02e45148(param_1[1],param_1 + 2,param_1 + 3,param_1 + 4,param_1 + 5,param_1 + 6,
                             param_1 + 7);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Get_Osd_Crop\n","disp_ipc_MID_Control",0x587);
    }
    break;
  case 0x5e:
    iVar1 = FUN_ram_02e451a6(*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5),
                             *(undefined1 *)((int)param_1 + 6));
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetSpreadSpectrum fails\n","disp_ipc_MID_Control",
                       0x593);
    }
    break;
  case 0x5f:
    iVar1 = FUN_ram_02e451f0(param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],
                             param_1[7]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_SetColortemp fails\n","disp_ipc_MID_Control",0x5a0);
    }
    break;
  case 0x60:
    iVar1 = FUN_ram_02e45226(param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] MID_DISP_Set_OSD_Window_Scaling fails\n",
                       "disp_ipc_MID_Control",0x5ad);
    }
  }
  return 0;
}
