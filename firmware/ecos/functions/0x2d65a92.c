// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d65a92
// 地址：0x2d65a92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65a92(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  uint local_14;

  local_19 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x639,"VCD_NAV_Step");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar2 == 0) {
    FUN_ram_02d640d2(&local_19);
    if (local_19 == '\x02') {
      local_18 = 0x20015;
      local_14 = uVar2;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_18,8);
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x653,"VCD_NAV_Step");
        uVar3 = 0xfffffffe;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar3;
}
