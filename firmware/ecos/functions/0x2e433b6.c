// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e36660、FUN_ram_02e6869e、FUN_ram_02e3b648、FUN_ram_02e3b4f4，使用字符串 "[Disp][%s:%d] output_%d is in power-off state…"，并访问全局量 LAB_ram_02e4355a，根据条件分支处理。
// 名称：FUN_ram_02e433b6
// 地址：0x2e433b6
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e433b6(byte param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                     undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_44;
  undefined4 local_40;
  ushort local_3c;
  ushort local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;

  FUN_ram_02d10b6c(&local_3c,0,0xc);
  FUN_ram_02d10b6c(&local_44,0,8);
  if (param_6 == 7) {
    uVar5 = 2;
  }
  else {
    param_1 = param_1 & 1;
    if (param_6 == 8) {
      if (param_1 == 0) goto LAB_ram_02e4355a;
      uVar5 = 4;
    }
    else {
      if (param_1 == 0) goto LAB_ram_02e4355a;
      uVar5 = 0;
    }
  }
  iVar1 = FUN_ram_02e36660(0);
  param_1 = 0;
  if (iVar1 != 1) {
    FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n",
                     "MID_DISP_SetSrcWin_and_SetDispWin",0x3f3,0);
    param_1 = 9;
  }
  iVar1 = FUN_ram_02e3b648(0,&local_3c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d getting cropping is failure\n",
                     "MID_DISP_SetSrcWin_and_SetDispWin",0x3fc,0);
    param_1 = param_1 + 1;
  }
  if (((((param_2 < 0) || (uVar4 = (uint)local_3c, (int)uVar4 < param_2)) || (param_3 < 0)) ||
      ((uVar2 = (uint)local_3a, (int)uVar2 < param_3 || (uVar4 < param_4)))) ||
     ((uVar2 < param_5 || ((uVar4 < param_2 + param_4 || (uVar2 < param_3 + param_5)))))) {
    pcVar3 = "[Disp][%s:%d] vpp_%d source info is invalid\n";
    uVar5 = 0x407;
  }
  else {
    local_36 = (undefined2)param_3;
    local_38 = (undefined2)param_2;
    local_34 = (undefined2)param_4;
    local_32 = (undefined2)param_5;
    iVar1 = FUN_ram_02e3b4f4(0,&local_3c);
    FUN_ram_02e6869e("[DRV_VPP_Set_SourceCropping] %d %d %d %d \n",local_38,local_36,local_34,
                     local_32);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d setting cropping is invalid\n",
                       "MID_DISP_SetSrcWin_and_SetDispWin",0x417,0);
      param_1 = param_1 + 1;
    }
    local_40 = CONCAT22(param_10,param_9);
    local_44 = CONCAT22(param_8,param_7);
    iVar1 = FUN_ram_02e3e164(0,3,local_44,local_40,uVar5);
    FUN_ram_02e6869e("[DRV_VPP_Set_OutputMode] %d %d %d %d %d \n",3,local_38,local_36,local_34,
                     local_32);
    if (iVar1 == 0) goto LAB_ram_02e4355a;
    pcVar3 = "[Disp][%s:%d] vpp_%d setting output mode is invalid\n";
    uVar5 = 0x428;
  }
  FUN_ram_02e6869e(pcVar3,"MID_DISP_SetSrcWin_and_SetDispWin",uVar5,0);
  param_1 = param_1 + 1;
LAB_ram_02e4355a:
  return param_1 != 0;
}
