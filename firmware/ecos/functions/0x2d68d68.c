// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d63de8，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d68dd4，根据条件分支处理。
// 名称：FUN_ram_02d68d68
// 地址：0x2d68d68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d68d68(short *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;
  char local_29;
  undefined4 local_28;
  uint local_24;

  local_29 = '\0';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1e18,"VCD_NAV_PowerOffRSM");
    return 0xfffffffd;
  }
  if ((param_1 == (short *)0x0) || (param_2 == (char *)0x0)) {
    uVar2 = 0x1e1e;
LAB_ram_02d68dd4:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,"VCD_NAV_PowerOffRSM");
    return 0xfffffffc;
  }
  if (*param_2 == '\0') {
    uVar2 = 0x1e23;
    goto LAB_ram_02d68dd4;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar3 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar3 != 0) {
    uVar2 = 2;
    goto LAB_ram_02d68f72;
  }
  FUN_ram_02d640d2(&local_29);
  if (local_29 == '\0') {
    if ((((*param_1 == 0x4956) && (param_1[1] == 0x4544)) && (param_1[2] == 0x2d4f)) &&
       (param_1[3] == 0x4443)) {
      iVar4 = *(int *)(unaff_gp + -0x2558);
      if (*(int *)(iVar4 + 0x4c) != 0) {
        iVar1 = FUN_ram_02d63de8(param_1);
        if (iVar1 < 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1e4d,"VCD_NAV_PowerOffRSM");
          uVar2 = 0xfffffffb;
          goto LAB_ram_02d68f72;
        }
        local_28 = 0x20014;
        local_24 = 0;
        iVar4 = FUN_ram_02d1a954(*(undefined4 *)(iVar4 + 8),&local_28,8);
        if (iVar4 == 0) {
          FUN_ram_02d10ba6(*(int *)(unaff_gp + -0x2558) + 0xd4,param_2,0x21c);
          goto LAB_ram_02d68f50;
        }
        uVar2 = 0x1e57;
        goto LAB_ram_02d68f28;
      }
      uVar2 = 0x1e46;
    }
    else {
      uVar2 = 0x1e40;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,"VCD_NAV_PowerOffRSM");
    uVar2 = 0xfffffffc;
  }
  else {
    local_28 = 0x20005;
    local_24 = uVar3;
    iVar4 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_28,8);
    if (iVar4 == 0) {
      FUN_ram_02d10ba6(*(int *)(unaff_gp + -0x2558) + 0xd4,param_2,0x21c);
      FUN_ram_02d642ec(0xe);
LAB_ram_02d68f50:
      uVar2 = 0;
      FUN_ram_02d646ec(1);
      iVar4 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar4 + 0x28));
      goto LAB_ram_02d68f72;
    }
    uVar2 = 0x1e6f;
LAB_ram_02d68f28:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,"VCD_NAV_PowerOffRSM");
    uVar2 = 0xfffffffe;
  }
LAB_ram_02d68f72:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
