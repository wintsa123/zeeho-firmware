// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e2d4、FUN_ram_02e5cf44，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，按多分支选择处理路径。
// 名称：FUN_ram_02e49ed0
// 地址：0x2e49ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e49ed0(int param_1,uint param_2)

{
  undefined2 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    switch(param_2) {
    case 0:
      uVar1 = 0xcfcf;
      break;
    case 1:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      uVar1 = *(undefined2 *)(unaff_gp + 0x20890);
      break;
    case 2:
      uVar1 = *(undefined2 *)(unaff_gp + 0x20892);
      break;
    case 3:
      uVar1 = *(undefined2 *)(unaff_gp + 0x20894);
      break;
    case 4:
      uVar1 = *(undefined2 *)(unaff_gp + 0x20896);
      break;
    case 5:
      uVar1 = *(undefined2 *)(unaff_gp + 0x20898);
      break;
    case 6:
      uVar1 = *(undefined2 *)(unaff_gp + 0x2089a);
      break;
    default:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Select_Source");
      FUN_ram_02e6869e("invalid source id, front audio cannot switch to correct mode\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    FUN_ram_02e5e2d4(0x11,uVar1);
    FUN_ram_02e5e2d4(7,param_2 & 0xffff);
    FUN_ram_02e5e2d4(0x3d,0x11);
    FUN_ram_02e5cf44(5,2,0,0);
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Select_Source");
    FUN_ram_02e6869e("[Err]Error SeatID:%d\n",param_1);
    uVar1 = 0;
  }
  if (param_2 < 8) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Select_Source");
    FUN_ram_02e6869e("SeatID:%d, AudSrcID:%d (%s), gain index(0x%x)\n",param_1,param_2,
                     (&PTR_DAT_ram_02e83a2c_ram_02eb93c0)[param_2],uVar1);
  }
  else {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Select_Source");
    FUN_ram_02e6869e("SeatID:%d, AudSrcID:%d (%s%d), gain index(0x%x)\n",param_1,param_2,
                     &DAT_ram_02eb64e4,param_2 - 8,uVar1);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
