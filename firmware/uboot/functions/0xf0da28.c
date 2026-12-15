// 功能：处理 bootz 命令，处理 Linux zImage 启动，准备启动参数并交给镜像执行流程。
// 名称：FUN_00f0da28
// 地址：0xf0da28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0da28(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int local_24 [2];

  param_3 = param_3 + -1;
  iVar3 = param_4 + 4;
  FUN_00f0d0e0(param_1,param_2,param_3,iVar3,1);
  if (param_3 == 0) {
    _DAT_00f8323c = DAT_00f72c08;
  }
  else {
    _DAT_00f8323c = FUN_00f58b4c(*(undefined4 *)(param_4 + 4),0,0x10);
  }
  iVar1 = FUN_00f08d30(_DAT_00f8323c,&local_28,local_24);
  if (iVar1 == 0) {
    FUN_00f55a28(0xf8326c,_DAT_00f8323c,local_24[0] - local_28);
    iVar1 = FUN_00f0d09c(param_3,iVar3);
    if (iVar1 == 0) {
      FUN_00f08db0();
      FUN_00f15ac0();
      DAT_00f8323a = 5;
      uVar2 = FUN_00f0d0e0(param_1,param_2,param_3,iVar3,0x700);
      return uVar2;
    }
  }
  return 1;
}
