// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02db3ac6、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d646ec
// 地址：0x2d646ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d646ec(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  int local_14;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xc41,"_VCD_NAV_Set_State");
    return 0xfd;
  }
  if (2 < param_1) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xc46,"_VCD_NAV_Set_State");
    return 0xff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xc),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (*(byte *)(iVar1 + 100) != param_1) {
    *(char *)(iVar1 + 100) = (char)param_1;
  }
  if (param_1 == 1) {
    local_14 = 0;
    FUN_ram_02db3ac6(*(undefined4 *)(iVar1 + 0x60),&local_14);
    uVar2 = *(uint *)(unaff_gp + 0x1f704) & 0x80000000;
    if (local_14 == 0x10) {
      uVar2 = uVar2 | 6;
    }
    else if (local_14 == 8) {
      uVar2 = uVar2 | 5;
    }
    else if (local_14 == 0x40) {
      uVar2 = uVar2 | 8;
    }
    else if (local_14 == 0x20) {
      uVar2 = uVar2 | 7;
    }
    else {
      uVar2 = uVar2 | 2;
    }
    *(uint *)(unaff_gp + 0x1f704) = uVar2;
    uVar2 = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
  }
  else {
    uVar2 = 3;
    if (param_1 != 2) {
      uVar2 = 1;
    }
  }
  *(uint *)(unaff_gp + 0x1f704) = uVar2;
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xc),0x2ffd000);
  return 0;
}
