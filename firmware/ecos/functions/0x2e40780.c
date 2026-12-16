// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3bf94、FUN_ram_02e6869e、Type，使用字符串 "[Disp][%s:%d] VENC::Invalid HDMI Frame Type (…"，并访问全局量 LAB_ram_02e407ce，按多分支选择处理路径。
// 名称：FUN_ram_02e40780
// 地址：0x2e40780
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40780(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + 0xebc) = 0;
    *(undefined4 *)(unaff_gp + 0xec0) = 0;
    *(undefined4 *)(unaff_gp + 0xec8) = 0;
    *(uint *)(*(int *)(unaff_gp + 0xf40) + 300) =
         *(uint *)(*(int *)(unaff_gp + 0xf40) + 300) & 0xffffbfff;
LAB_ram_02e407ce:
    FUN_ram_02e3bf94(0,param_1);
    if (param_2 == 1) {
      *(undefined4 *)(unaff_gp + 0xec4) = 0;
      switch(*(undefined4 *)(unaff_gp + 0xec8)) {
      case 0:
        uVar2 = 1;
        break;
      default:
        goto switchD_ram_02e40866_caseD_1;
      case 2:
        uVar2 = 3;
        break;
      case 9:
        uVar2 = 7;
        break;
      case 10:
        uVar2 = 8;
      }
      *(undefined4 *)(unaff_gp + 0xec8) = uVar2;
      goto switchD_ram_02e40866_caseD_1;
    }
    if (param_2 != 2) {
LAB_ram_02e4080e:
      FUN_ram_02e6869e("[Disp][%s:%d] VENC::Invalid HDMI Frame Type (%d)\n",
                       "DRV_VENC_Set_HDMIFormat",0x573,param_2);
      return 4;
    }
    bVar1 = false;
  }
  else {
    if (param_1 == 1) {
      *(undefined4 *)(unaff_gp + 0xebc) = 1;
      *(undefined4 *)(unaff_gp + 0xec0) = 1;
      *(undefined4 *)(unaff_gp + 0xec8) = 2;
      *(uint *)(*(int *)(unaff_gp + 0xf40) + 300) =
           *(uint *)(*(int *)(unaff_gp + 0xf40) + 300) | 0x4000;
      goto LAB_ram_02e407ce;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] VENC::Invalid HDMI format (%d)\n","DRV_VENC_Set_HDMIFormat",
                     0x565);
    if (param_2 == 1) {
      *(undefined4 *)(unaff_gp + 0xec4) = 0;
      return 4;
    }
    if (param_2 != 2) goto LAB_ram_02e4080e;
    bVar1 = true;
  }
  *(undefined4 *)(unaff_gp + 0xec4) = 1;
  if (bVar1) {
    return 4;
  }
switchD_ram_02e40866_caseD_1:
  *(undefined1 *)(unaff_gp + 0xeec) = 1;
  return 0;
}
