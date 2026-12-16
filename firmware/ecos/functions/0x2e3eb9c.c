// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e3c950，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，并访问全局量 UNK_ram_02eb1dbf，按多分支选择处理路径。
// 名称：FUN_ram_02e3eb9c
// 地址：0x2e3eb9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3eb9c(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  if ((1 < param_1) || (5 < param_2)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Set_DispOverscanMode",0x15d9,
                     param_1);
switchD_ram_02e3ec28_caseD_1:
    return 1;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] set vpp%d to overscan = %d mode, upsrc=%d\n",
                   "DRV_VPP_Set_DispOverscanMode",0x15dd,param_1,param_2,param_3);
  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x204cc);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x204d0);
  }
  iVar3 = 6;
  if (param_3 != 3) {
    iVar3 = param_3;
  }
  if ((3 < iVar1 - 1U) ||
     (uVar2 = (uint)(byte)(&UNK_ram_02eb1dbf)[iVar1], (byte)(&UNK_ram_02eb1dbf)[iVar1] == 5)) {
    switch(iVar3) {
    case 0:
      uVar2 = param_1;
      break;
    default:
      goto switchD_ram_02e3ec28_caseD_1;
    case 4:
      uVar2 = 3;
      if (param_1 == 0) {
        uVar2 = 2;
      }
      break;
    case 5:
      uVar2 = 1;
      break;
    case 6:
      uVar2 = 0;
    }
  }
  *(uint *)(param_1 * 0x78 + uVar2 * 0x18 + unaff_gp + 0xa70) = param_2;
  if ((*(char *)(unaff_gp + param_1 * 0x18 + 0xa2d) == '\0') || (param_3 == 3)) {
    *(undefined4 *)(unaff_gp + 0xb4c + param_1 * 0x18) = 1;
  }
  else {
    FUN_ram_02e3c950(param_1,0);
  }
  return 0;
}
