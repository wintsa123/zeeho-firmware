// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d7560c、FUN_ram_02d77d3e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d78214
// 地址：0x2d78214
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d78214(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  int local_1c [3];

  local_1c[0] = 0;
  local_1d = '\0';
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x115a,"CDDA_NAV_Repeat");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    FUN_ram_02d7560c(&local_1d);
    if ((local_1d == '\0') && (FUN_ram_02d77d3e(local_1c), local_1c[0] != 2)) {
      if (param_1 < 3) {
        local_1c[1] = 0x20007;
        local_1c[2] = param_1;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_1c + 1,8);
        if (iVar1 == 0) {
          iVar1 = *(int *)(unaff_gp + -0x1cd4);
          *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
          uVar2 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x118c,"CDDA_NAV_Repeat");
          uVar2 = 0xfffffffe;
        }
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1182,"CDDA_NAV_Repeat");
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
