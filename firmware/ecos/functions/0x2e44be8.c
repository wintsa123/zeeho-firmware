// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36660、FUN_ram_02e3b86a、FUN_ram_02e3c6f0、FUN_ram_02e36480、FUN_ram_02e37800，使用字符串 "[Disp][%s:%d] DRV_VPP_SetVideoSrcToDisp is fa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e44be8
// 地址：0x2e44be8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e44be8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_gp;
  int local_28 [2];
  int local_20;

  iVar1 = FUN_ram_02e36660(0);
  uVar3 = 9;
  if (iVar1 == 1) {
    *(undefined1 *)(unaff_gp + 0xf60) = 0;
    iVar1 = FUN_ram_02e3b86a();
    uVar3 = iVar1 != 0;
    iVar1 = FUN_ram_02e3c6f0(*(undefined4 *)(unaff_gp + 0xf50));
    if (iVar1 == 0) {
      if ((*(int *)(unaff_gp + 0xf58) != 0x1e) && (*(int *)(unaff_gp + 0xf58) != 0x19)) {
        local_28[0] = iVar1;
        FUN_ram_02e36480(local_28);
        if (local_20 == 1) {
          uVar2 = 0x19;
        }
        else {
          uVar2 = 0x1e;
        }
        *(undefined4 *)(unaff_gp + 0xf58) = uVar2;
      }
      FUN_ram_02e37800(0,*(undefined4 *)(unaff_gp + -0x1de8c));
      FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,0,4);
      FUN_ram_02e37918(0,0,0);
      iVar1 = FUN_ram_02e3668e();
      if (iVar1 != 0) {
        FUN_ram_02e37800(1,*(undefined4 *)(unaff_gp + -0x1de8c));
        FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),3,0,4);
        FUN_ram_02e37918(1,0,0);
      }
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] DRV_VPP_SetVideoSrcToDisp is failed\n",
                       "MID_DISP_Set_VppRcsDisable",0xd33);
      uVar3 = 1;
    }
  }
  return uVar3;
}
