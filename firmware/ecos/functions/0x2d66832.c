// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d665cc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d66832
// 地址：0x2d66832
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d66832(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_25;
  int local_24 [3];

  local_25 = '\x03';
  uVar2 = 3;
  local_24[0] = 3;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x8ea,"VCD_NAV_Repeat");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    FUN_ram_02d640d2(&local_25);
    if ((local_25 == '\0') || (FUN_ram_02d665cc(local_24), local_24[0] == 2)) {
      uVar2 = 1;
    }
    else if (param_1 < 3) {
      local_24[1] = 0x20007;
      local_24[2] = param_1;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_24 + 1,8);
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x91c,"VCD_NAV_Repeat");
        uVar2 = 0xfffffffe;
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x911,"VCD_NAV_Repeat");
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
