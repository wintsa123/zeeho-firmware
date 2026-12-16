// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f30024、FUN_00f05f00、FUN_00f06070、FUN_00f05d9c，使用字符串 "runtime.cfg"，并访问全局量 DAT_00f77610，根据条件分支处理。
// 名称：FUN_00f0641c
// 地址：0xf0641c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0641c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;

  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_14 = 0;
    iVar2 = FUN_00f30024(param_1,"runtime.cfg",&local_14,param_4,param_1);
    uVar1 = _DAT_9c000090;
    DAT_00f77610 = param_1 + iVar2;
    FUN_00f05f00();
    FUN_00f06070();
    FUN_00f05d9c();
    uVar3 = 0;
    _DAT_9c000090 = _DAT_9c000090 & 0xfffe1fff | uVar1 & 0x1e000;
  }
  return uVar3;
}
