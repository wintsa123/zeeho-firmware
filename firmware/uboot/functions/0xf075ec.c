// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f071a0、FUN_00f19ce4、FUN_00f1a4a8、FUN_00f083a8、FUN_00f064c8，使用字符串 "%s %s %d Error: init failed "，并访问全局量 DAT_00f77618，根据条件分支处理。
// 名称：FUN_00f075ec
// 地址：0xf075ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f075ec(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if ((param_1 + param_2 < 0x801) && ((0x7c < param_1 || (param_1 + param_2 < 0x7d)))) {
    if (DAT_00f77618 != 2) {
      iVar3 = param_1;
      iVar4 = param_2;
      iVar2 = FUN_00f071a0();
      if (iVar2 != 0) {
        FUN_00f19ce4("%s %s %d Error: init failed\n","[vendordata]","sp_vd_update_raw",0x236,iVar3,
                     iVar4);
        return 0;
      }
      iVar3 = FUN_00f1a4a8(0x800);
      if (iVar3 == 0) {
        FUN_00f19ce4("%s %s  %d, ERROR: size = %d malloc failed\n",
                     "arch/arm/cpu/armv7/gemini/sp_vendor_data.c","sp_vd_update_raw",0x23d,0x800,
                     iVar4);
        return 0;
      }
      FUN_00f083a8(iVar3,DAT_00f7761c,0x800);
      FUN_00f083a8(DAT_00f7761c + param_1,param_3,param_2);
      iVar4 = FUN_00f064c8(DAT_00f7761c,0x800);
      if (iVar4 != 0) {
        iVar4 = FUN_00f06cb8("vendordata",&DAT_00f71108);
        iVar2 = FUN_00f06cb8("vd_restore",&DAT_00f71114);
        if (iVar4 != -1 || iVar2 != -1) {
          FUN_00f1a278(iVar3);
          return DAT_00f7761c + param_1;
        }
      }
      FUN_00f083a8(DAT_00f7761c,iVar3,0x800);
      FUN_00f1a278(iVar3);
      return 0;
    }
    pcVar1 = "%s %s %d can not write now, current state is read only %d %d\n";
    uVar5 = 0x231;
  }
  else {
    pcVar1 = "%s %s %d Error: update overflow %d %d\n";
    uVar5 = 0x22c;
  }
  FUN_00f19ce4(pcVar1,"[vendordata]","sp_vd_update_raw",uVar5,param_1,param_2);
  return 0;
}
