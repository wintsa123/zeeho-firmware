// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0648c、FUN_00f0694c、FUN_00f06764、FUN_00f06574、FUN_00f19ce4，使用字符串 "%s %s %d Error: input is null pointer "，并访问全局量 DAT_00f97f88，根据条件分支处理。
// 名称：FUN_00f06b34
// 地址：0xf06b34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06b34(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;

  iVar4 = *param_1;
  iVar2 = param_2;
  iVar6 = param_4;
  if (param_2 == 0) {
    pcVar1 = "%s %s %d Error: input is null pointer\n";
    uVar3 = 0x2f7;
  }
  else {
    while( true ) {
      uVar5 = FUN_00f0648c(iVar4,iVar2,param_3,param_4,iVar6);
      if ((int)uVar5 == 0) break;
      param_3 = 0xb8;
      param_4 = *(int *)(&DAT_00f97f88 + DAT_00f73118 * 0xb8);
      iVar4 = iVar4 + param_4;
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    }
    if (param_1[1] == -1) {
      iVar2 = FUN_00f0694c(iVar4,FUN_00f06574,param_2);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      param_1[1] = iVar2;
      param_1[2] = iVar2 + *param_1;
      return 0;
    }
    iVar4 = iVar4 + param_1[1];
    iVar2 = FUN_00f06764(param_2,iVar4,0x800,1);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_00f06574(param_2);
    if (iVar2 != 0) {
      param_1[2] = iVar4;
      return 0;
    }
    pcVar1 = "%s %s %d check ram_ptr failed\n";
    uVar3 = 0x314;
  }
  FUN_00f19ce4(pcVar1,"[vendordata]","sp_vd_read_partition",uVar3);
  return 0xffffffff;
}
