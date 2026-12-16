// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f06574、FUN_00f19ce4、FUN_00f1a278、FUN_00f57fa0、FUN_00f06c34，使用字符串 "%s %s %d check gVDPart failed "，并访问全局量 DAT_00f7761c，根据条件分支处理。
// 名称：FUN_00f071a0
// 地址：0xf071a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f071a0(void)

{
  int iVar1;
  int iVar2;

  if (DAT_00f7761c != 0) {
    iVar1 = FUN_00f06574();
    if (iVar1 != 0) {
      return 0;
    }
    FUN_00f19ce4("%s %s %d check gVDPart failed\n","[vendordata]","sp_vd_init",0x155);
    if ((DAT_00f7761c != 0x28c1000) && (DAT_00f7761c != 0x28c1800)) {
      FUN_00f1a278();
    }
    FUN_00f57fa0(0x28c1000,0,0x800);
    FUN_00f57fa0(0x28c1800,0,0x800);
    DAT_00f7761c = 0;
  }
  FUN_00f57fa0(&DAT_00f71108,0xffffffff,0x18);
  DAT_00f71108 = FUN_00f06c34("vendordata");
  DAT_00f71114 = FUN_00f06c34("vd_restore");
  iVar2 = FUN_00f06b34(&DAT_00f71108,0x28c1000);
  DAT_00f71118 = 0;
  iVar1 = FUN_00f06b34(&DAT_00f71114,0x28c1800);
  if (iVar1 == 0 && iVar2 == 0) {
    iVar1 = FUN_00f58054(0x28c1000,0x28c1800,0x800);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
      FUN_00f19ce4("%s %s %d error: compare failed\n","[vendordata]","sp_vd_init",0x16e);
    }
  }
  else if (iVar2 != 0) {
    if (iVar1 == 0) {
      FUN_00f083a8(0x28c1000,0x28c1800,0x800);
      DAT_00f7761c = 0x28c1000;
      FUN_00f0702c(&DAT_00f71114,"vendordata",&DAT_00f71108);
      return 0;
    }
    FUN_00f57fa0(0x28c1000,0,0x800);
    iVar1 = FUN_00f06608(0x28c1000);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    DAT_00f7761c = 0x28c1000;
    iVar1 = FUN_00f06f38(0x28c1000);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00f19ce4("%s %s %d recovery failed, read only now\n","[vendordata]","sp_vd_init",0x186);
    DAT_00f77618 = 2;
    return 0;
  }
  DAT_00f7761c = 0x28c1000;
  if (iVar1 != 0) {
    FUN_00f0702c(&DAT_00f71108,"vd_restore",&DAT_00f71114);
  }
  return 0;
}
