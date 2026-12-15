// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f58b4c、FUN_00f55a28、FUN_00f55bc8、FUN_00f55b94，使用字符串 "initrd_high"，并访问全局量 LAB_00f1b8c4，根据条件分支处理。
// 名称：FUN_00f1b7bc
// 地址：0xf1b7bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1b7bc(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;

  iVar1 = FUN_00f19658("initrd_high");
  if (iVar1 == 0) {
    if (param_2 == 0) goto LAB_00f1b8c4;
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00f58b4c(iVar1,0,0x10);
    if (param_2 == 0) {
LAB_00f1b8c4:
      *param_4 = 0;
      *param_5 = 0;
      return 0;
    }
    if (iVar1 == -1) {
      *param_4 = param_2;
      *param_5 = param_2 + param_3;
      FUN_00f55a28(param_1,param_2,param_3);
      return 0;
    }
    if (iVar1 == 0) {
      iVar1 = FUN_00f55bc8(param_1,param_3,0x1000,0);
      goto LAB_00f1b860;
    }
  }
  iVar1 = FUN_00f55b94(param_1,param_3,0x1000,iVar1);
LAB_00f1b860:
  *param_4 = iVar1;
  if (*param_4 == 0) {
    FUN_00f19c9c("ramdisk - allocation error\n");
    return 0xffffffff;
  }
  FUN_00f096ec(0xc);
  *param_5 = param_3 + *param_4;
  FUN_00f19ce4("   Loading Ramdisk to %08lx, end %08lx ... ",*param_4);
  FUN_00f1b328(*param_4,param_2,param_3,0x10000);
  FUN_00f19c9c("OK\n");
  return 0;
}
