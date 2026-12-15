// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e4321a、FUN_ram_02e6869e、error、FUN_ram_02e42f34，使用字符串 "[VPP][WARNNING][%s:%d]MID_DISP_SetDispWin ret…"，并访问全局量 LAB_ram_02dcd8d4，根据条件分支处理。
// 名称：FUN_ram_02dcd8a6
// 地址：0x2dcd8a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd8a6(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_gp;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;

  FUN_ram_02d10b6c(&local_40,0,0x10);
  if (param_1 == 0) {
    iVar5 = *(int *)(unaff_gp + 0x2c0);
LAB_ram_02dcd8d4:
    if (param_2 != 0) {
      uVar7 = 2;
      iVar6 = 1;
      goto LAB_ram_02dcd8e2;
    }
  }
  else {
    if (param_1 == 1) {
      iVar5 = *(int *)(unaff_gp + 0x2c4);
      goto LAB_ram_02dcd8d4;
    }
    if (param_2 != 0) {
      return 1;
    }
    iVar5 = 0;
  }
  uVar7 = 1;
  iVar6 = 0;
LAB_ram_02dcd8e2:
  if (iVar5 == 0) {
    if (param_1 == 0) {
      if (param_3 != 0) {
        *(undefined4 *)(unaff_gp + 0x2b8 + iVar6 * 4) = 0;
      }
    }
    else if (param_1 == 1) {
      if (param_3 != 0) {
        *(undefined4 *)(unaff_gp + 0x2b8 + iVar6 * 4) = 1;
      }
      return 1;
    }
  }
  else if (param_3 != 0) {
    if (*(char *)(iVar5 + 0x51) != '\0') {
      local_40 = *(undefined4 *)(iVar5 + 0x30);
      local_38 = *(uint *)(iVar5 + 0x38);
      local_3c = *(undefined4 *)(iVar5 + 0x34);
      local_34 = *(uint *)(iVar5 + 0x3c);
      iVar1 = FUN_ram_02e4321a(uVar7,0,local_40,local_3c,local_38,local_34);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_SetDispWin return error (= %d)\n",
                         "intr_display_pe_vpp_video_end",0x2be,iVar1);
      }
      *(undefined1 *)(iVar5 + 0x51) = 0;
    }
    iVar1 = *(int *)(iVar5 + 0x1cb8);
    if (iVar1 != 0) {
      uVar2 = (uint)*(ushort *)(iVar1 + 0x58);
      uVar4 = (uint)*(ushort *)(iVar1 + 0x5a);
      if ((uVar2 != *(uint *)(iVar5 + 0x1cb0)) || (uVar4 != *(uint *)(iVar5 + 0x1cb4))) {
        local_40 = 0;
        local_3c = 0;
        *(uint *)(iVar5 + 0x1cb0) = uVar2;
        *(uint *)(iVar5 + 0x1cb4) = uVar4;
        local_38 = uVar2;
        local_34 = uVar4;
        iVar1 = FUN_ram_02e42f34(uVar7,0,0,uVar2,uVar4);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("[VPP][WARNNING][%s:%d]MID_DISP_SetSrcWin return error (= %d)\n",
                           "intr_display_pe_vpp_video_end",0x2d0,iVar1);
        }
      }
    }
    if (*(int *)(iVar5 + 8) == 2) {
      uVar7 = *(undefined4 *)(iVar5 + 0x1cb8);
      uVar3 = 1;
    }
    else {
      if (*(int *)(iVar5 + 8) != 1) {
        FUN_ram_02e6869e("[VPP][ERR][%s:%d]%s","intr_display_pe_vpp_video_end",0x2de,
                         "unknown vpp mode\n");
        return 0;
      }
      uVar7 = *(undefined4 *)(iVar5 + 0x1cb8);
      uVar3 = 0;
    }
    uVar7 = FUN_ram_02dcd742(uVar7,iVar6,uVar3);
    return uVar7;
  }
  return 1;
}
