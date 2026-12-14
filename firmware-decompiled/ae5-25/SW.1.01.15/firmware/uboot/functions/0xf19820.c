// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19c9c、FUN_00f19ce4、FUN_00f57470、s，使用字符串 "Using default environment "，并访问全局量 DAT_00f727e8，根据条件分支处理。
// 名称：FUN_00f19820
// 地址：0xf19820
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f19820(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r9;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (char *)0x0) {
    FUN_00f19c9c("Using default environment\n\n");
    uVar2 = 0;
  }
  else if (*param_1 == '!') {
    FUN_00f19ce4("*** Warning - %s, using default environment\n\n",param_1 + 1,param_3,0x21,param_1,
                 param_2,param_3,param_4);
    uVar2 = 0;
  }
  else {
    FUN_00f19c9c();
    uVar2 = 4;
  }
  uVar3 = 0;
  uVar4 = 0;
  iVar1 = FUN_00f57470(&DAT_00f727e8,"bootargs=console=ttyS0,921600 rootfstype=squashfs loglevel=7",
                       0x6a,0,uVar2,0,0);
  if (iVar1 == 0) {
    FUN_00f19ce4("ERROR: Environment import failed: errno = %d\n\nat %s:%d/%s()\n",_DAT_00f9d034,
                 "common/env_common.c",0x7d,"set_default_env",uVar3,uVar4,param_4);
  }
  *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) | 0x80;
  return;
}
