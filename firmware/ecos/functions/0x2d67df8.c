// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d67560，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d67ef2，根据条件分支处理。
// 名称：FUN_ram_02d67df8
// 地址：0x2d67df8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d67df8(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_1d;
  int local_1c [3];

  local_1c[0] = 0;
  local_1d = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x9b2,"VCD_NAV_Return");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar3 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) != 0) goto LAB_ram_02d67ef2;
  FUN_ram_02d640d2(&local_1d);
  uVar3 = 1;
  if (local_1d == '\0') goto LAB_ram_02d67ef2;
  iVar2 = FUN_ram_02d67560();
  if (iVar2 == 0) {
LAB_ram_02d67e60:
    uVar3 = 3;
  }
  else {
    FUN_ram_02d6750e(local_1c);
    iVar2 = *(int *)(unaff_gp + -0x2558);
    if (local_1c[0] == 0x10) {
      sVar1 = *(short *)(*(int *)(iVar2 + 0x48) + 8);
    }
    else {
      if (local_1c[0] != 0x18) goto LAB_ram_02d67e60;
      sVar1 = *(short *)(*(int *)(iVar2 + 0x44) + 10);
    }
    uVar3 = 4;
    if (sVar1 != -1) {
      local_1c[1] = 0x20005;
      local_1c[2] = 0;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar2 + 8),local_1c + 1,8);
      if (iVar2 == 0) {
        FUN_ram_02d642ec(7);
        iVar2 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x28));
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x9ef,"VCD_NAV_Return");
        uVar3 = 0xfffffffe;
      }
    }
  }
LAB_ram_02d67ef2:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar3;
}
