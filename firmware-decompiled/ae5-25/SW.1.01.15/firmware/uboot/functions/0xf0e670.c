// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f57148、FUN_00f19ce4、s、FUN_00f57bec，使用字符串 "env_redund"，并访问全局量 DAT_00f727e8，根据条件分支处理。
// 名称：FUN_00f0e670
// 地址：0xf0e670
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0e670(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_101ac;
  undefined4 uStack_101a8;
  undefined1 auStack_101a4 [12];
  undefined1 auStack_10198 [280];
  undefined4 uStack_10080;
  undefined4 uStack_1007c;
  undefined1 auStack_10078 [65632];

  uStack_101a8 = 0x766e65;
  FUN_00f083a8(auStack_101a4,"env_redund",0xb);
  puStack_101ac = auStack_10078;
  iVar1 = FUN_00f57148(&DAT_00f727e8,0,0,&puStack_101ac,0xfffc,0,0);
  if (iVar1 < 0) {
    uVar2 = 1;
    FUN_00f19ce4("ERROR: Cannot export environment: errno = %d\n\nat %s:%d/%s()\n",_DAT_00f9d034,
                 "common/env_nandsp.c",0x89,"saveenv_part");
  }
  else {
    uStack_10080 = 0xfacefeed;
    uStack_1007c = FUN_00f57bec(0,auStack_10078,0xfffc);
    if (param_1 < 2) {
      FUN_00f19ce4("Erasing partition %s...\n",&uStack_101a8);
      FUN_00f58d88(auStack_10198,"nand erase.part %s",&uStack_101a8);
      FUN_00f0a0c4(auStack_10198,0);
      FUN_00f19ce4("Writing...\n");
      FUN_00f58d88(auStack_10198,"nand write 0x%08x %s 0x%08x",&uStack_10080,&uStack_101a8,0x10004);
      FUN_00f0a0c4(auStack_10198,0);
    }
    if ((param_1 & 0xfffffffd) == 0) {
      FUN_00f19ce4("Erasing partition %s...\n",auStack_101a4);
      FUN_00f58d88(auStack_10198,"nand erase.part %s",auStack_101a4);
      FUN_00f0a0c4(auStack_10198,0);
      FUN_00f19ce4("Writing...\n");
      FUN_00f58d88(auStack_10198,"nand write 0x%08x %s 0x%08x",&uStack_10080,auStack_101a4,0x10004);
      FUN_00f0a0c4(auStack_10198,0);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
