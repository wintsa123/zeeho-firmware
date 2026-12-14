// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f43508，操作全局量 DAT_00f989a8、DAT_00f6cbc0，根据条件分支处理，返回处理结果。
// 名称：FUN_00f45674
// 地址：0xf45674
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f45674(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  iVar1 = FUN_00f43508(&DAT_00f989a8,&DAT_00f6cbc0,1,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    _DAT_00f999dc = 0;
    uVar2 = 0xffffffff;
    _DAT_00f989a4 = 0;
  }
  return uVar2;
}
