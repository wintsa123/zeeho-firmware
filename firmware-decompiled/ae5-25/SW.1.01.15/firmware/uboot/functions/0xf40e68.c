// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f40ccc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f40e68
// 地址：0xf40e68
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f40e68(uint param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_20 [2];

  aiStack_20[1] = 0x9c104100;
  aiStack_20[0] = -0x63efdf00;
  if (param_1 < 2) {
    iVar2 = aiStack_20[param_1];
    if (_DAT_00f98740 == 0) {
      FUN_00f40ccc();
      _DAT_9c00018c = 0x70007;
      _DAT_00f98740 = 1;
    }
    *param_3 = iVar2;
    uVar1 = 0;
    *param_4 = iVar2 + 0x20;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
