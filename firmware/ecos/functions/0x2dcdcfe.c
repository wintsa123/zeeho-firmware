// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a、FUN_ram_02e445ca、FUN_ram_02e44834、error，使用字符串 "[VPP][ERR][%s:%d]%s"，并访问全局量 LAB_ram_02dcde5c，根据条件分支处理。
// 名称：FUN_ram_02dcdcfe
// 地址：0x2dcdcfe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcdcfe(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_34;

  if ((param_1 == (int *)0x0) || (*param_1 != 0x22336688)) {
    FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","PE_VPP_SetWin",0x380,"vpp handle is null or bad\n");
    return 3;
  }
  FUN_ram_02d1a41a(param_1[0x72b]);
  if ((((param_2 == 0) && (param_3 == 0)) && (param_4 == 0)) && (param_5 == 0)) {
    *(undefined1 *)((int)param_1 + 0x52) = 1;
    local_34 = param_5;
    iVar2 = FUN_ram_02e445ca(&local_34,0);
    if (iVar2 != 0) goto LAB_ram_02dcde5c;
    if (param_1[1] == 1) {
      if (local_34 != 2) goto LAB_ram_02dcde5c;
      iVar2 = FUN_ram_02e44834(1,1);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_DisableVideoBySourceClose return error (= %d)\n"
                         ,"PE_VPP_SetWin",0x3a4,iVar2);
      }
      iVar2 = FUN_ram_02e4444a(0,0);
      if (iVar2 == 0) goto LAB_ram_02dcde5c;
      uVar1 = 0x3aa;
    }
    else {
      if ((param_1[1] != 0) || (local_34 != 1)) goto LAB_ram_02dcde5c;
      iVar2 = FUN_ram_02e44834(0,0);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_DisableVideoBySourceClose return error (= %d)\n"
                         ,"PE_VPP_SetWin",0x3b2,iVar2);
      }
      iVar2 = FUN_ram_02e4444a(0,0);
      if (iVar2 == 0) goto LAB_ram_02dcde5c;
      uVar1 = 0x3b8;
    }
    FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_SetVideoSrcToDisp return error (= %d)\n",
                     "PE_VPP_SetWin",uVar1,iVar2);
    goto LAB_ram_02dcde5c;
  }
  uVar1 = 1;
  if (param_1[1] == 0) {
LAB_ram_02dcdd64:
    iVar2 = FUN_ram_02e4444a(uVar1,0);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_SetVideoSrcToDisp return error (= %d)\n",
                       "PE_VPP_SetWin",0x393,iVar2);
    }
  }
  else if (param_1[1] == 1) {
    uVar1 = 2;
    goto LAB_ram_02dcdd64;
  }
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  param_1[0xc] = param_2;
  param_1[0xd] = param_3;
  param_1[0xe] = param_4;
  param_1[0xf] = param_5;
  *(undefined1 *)((int)param_1 + 0x51) = 1;
LAB_ram_02dcde5c:
  FUN_ram_02d1a55c(param_1[0x72b]);
  return 0;
}
