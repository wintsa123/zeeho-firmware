// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f06838、FUN_00f06cb8、FUN_00f19ce4，使用字符串 "vendordata"，并访问全局量 DAT_00f71108，根据条件分支处理。
// 名称：FUN_00f06f38
// 地址：0xf06f38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06f38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;

  iVar1 = FUN_00f06838("vendordata");
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00f06cb8("vendordata",&DAT_00f71108);
  }
  iVar2 = FUN_00f06838("vd_restore");
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00f06cb8("vd_restore",&DAT_00f71114);
  }
  if (iVar1 == 0) {
    pcVar4 = "ok";
  }
  else {
    pcVar4 = "failed";
  }
  pcVar5 = "ok";
  if (iVar2 != 0) {
    pcVar5 = "failed";
  }
  FUN_00f19ce4("%s %s %d reset result vd = %s vd restore = %s\n","[vendordata]","sp_vd_recover",
               0x3ba,pcVar4,pcVar5,param_3);
  FUN_00f19ce4("%s %s %d reset result VD cur_addr = 0x%x VDR cur_addr = 0x%x\n","[vendordata]",
               "sp_vd_recover",0x3bb,0,0);
  if (iVar1 == 0 || iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
