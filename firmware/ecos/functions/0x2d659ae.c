// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d641d0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d659ae
// 地址：0x2d659ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d659ae(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  int local_1c [3];

  local_1d = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x40c,"VCD_NAV_Pause");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    FUN_ram_02d640d2(&local_1d);
    if (((local_1d == '\0') || (FUN_ram_02d641d0(local_1c), local_1c[0] != 0)) ||
       (local_1d != '\x01')) {
      uVar2 = 1;
    }
    else {
      local_1c[2] = local_1c[0];
      local_1c[1] = 0x20009;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_1c + 1,8);
      if (iVar1 == 0) {
        FUN_ram_02d646ec(2);
        iVar1 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x42f,"VCD_NAV_Pause");
        uVar2 = 0xfffffffe;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
