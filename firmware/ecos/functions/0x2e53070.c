// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d12308、FUN_ram_02d14fb0、FUN_ram_02d12fe8、FUN_ram_02e6c3c2，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，按多分支选择处理路径。
// 名称：FUN_ram_02e53070
// 地址：0x2e53070
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53070(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int unaff_gp;
  undefined8 uVar4;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar3 = FUN_ram_02d12308(param_2,0x41c00000);
  if (0 < iVar3) {
    param_2 = 0x41c00000;
  }
  uVar4 = FUN_ram_02d14fb0(param_2);
  uVar4 = FUN_ram_02d12fe8(uVar4,0,0x4059e000);
  FUN_ram_02e6c3c2(uVar4,1);
  uVar1 = FUN_ram_02d14c08();
  uVar2 = FUN_ram_02e5e340(0x11);
  if (5 < param_1 - 1U) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_FrontSourceGain");
    FUN_ram_02e6869e("invalid source type id, cannot set source gain\n");
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff8;
  }
  uVar1 = uVar1 | uVar2 & 0xff00;
  switch(param_1) {
  case 1:
    *(ushort *)(unaff_gp + 0x20890) = uVar1;
    break;
  case 2:
    *(ushort *)(unaff_gp + 0x20892) = uVar1;
    break;
  case 3:
    *(ushort *)(unaff_gp + 0x20894) = uVar1;
    break;
  case 4:
    *(ushort *)(unaff_gp + 0x20896) = uVar1;
    break;
  case 5:
    *(ushort *)(unaff_gp + 0x20898) = uVar1;
    break;
  case 6:
    *(ushort *)(unaff_gp + 0x2089a) = uVar1;
  }
  iVar3 = FUN_ram_02e5e340(7);
  if (param_1 == iVar3) {
    FUN_ram_02e5e2d4(0x11,uVar1);
    FUN_ram_02e5cf44(5,2,0,0);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
