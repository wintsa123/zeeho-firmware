// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d778f4，根据条件分支处理。
// 名称：FUN_ram_02d7775a
// 地址：0x2d7775a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7775a(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;
  byte local_31;
  int local_30;
  int local_2c [3];

  local_30 = 0;
  local_2c[0] = 1;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd9a,"CDDA_NAV_Play");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1;
  if (uVar2 != 0) {
    uVar3 = 2;
    goto LAB_ram_02d778f4;
  }
  FUN_ram_02d75334(&local_31);
  uVar4 = (uint)local_31;
  if (uVar4 == 1) {
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),local_2c);
    if ((((local_2c[0] == 8) || (local_2c[0] == 0x10)) || (local_2c[0] == 0x20)) ||
       (local_2c[0] == 0x40)) {
      uVar3 = 0;
      FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
      FUN_ram_02d757ac(1);
      goto LAB_ram_02d778f4;
    }
LAB_ram_02d777e0:
    uVar3 = 1;
  }
  else {
    if (uVar4 == 0) {
      iVar1 = FUN_ram_02d7552a();
      if (iVar1 == 0) {
        FUN_ram_02d7770c(&local_30);
        uVar3 = 3;
        if (local_30 == 0) goto LAB_ram_02d778f4;
        local_2c[1] = 0x20002;
        local_2c[2] = (int)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10);
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_2c + 1,8);
        if (iVar1 == 0) goto LAB_ram_02d778d2;
        uVar3 = 0xddb;
      }
      else {
        local_2c[1] = 0x2000d;
        local_2c[2] = uVar4;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_2c + 1,8);
        if (iVar1 == 0) {
LAB_ram_02d778d2:
          uVar3 = 0;
          FUN_ram_02d757ac(1);
          iVar1 = *(int *)(unaff_gp + -0x1cd4);
          *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
          goto LAB_ram_02d778f4;
        }
        uVar3 = 0xdc3;
      }
    }
    else {
      if (uVar4 != 2) goto LAB_ram_02d777e0;
      local_2c[1] = 0x2000a;
      local_2c[2] = uVar2;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_2c + 1,8);
      if (iVar1 == 0) goto LAB_ram_02d778d2;
      uVar3 = 0xdf7;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar3,"CDDA_NAV_Play");
    uVar3 = 0xfffffffe;
  }
LAB_ram_02d778f4:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar3;
}
