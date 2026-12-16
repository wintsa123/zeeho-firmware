// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f511a4、FUN_00f478d8、FUN_00f58054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4fe28
// 地址：0xf4fe28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4fe28(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [5];
  byte local_33;
  undefined1 auStack_28 [5];
  byte local_23;

  param_2 = param_2 - *(int *)(param_1 + 0xd8);
  if (*(code **)(param_1 + 100) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 100))();
    return uVar1;
  }
  if (_DAT_00f9d01c == 0) {
    FUN_00f57fa0(0xf9d020,0xff,0x10);
    _DAT_00f9d01c = 1;
  }
  *param_4 = 0;
  FUN_00f511a4(param_1,*(int *)(param_1 + 0xc) * param_2,0,auStack_38,auStack_3c);
  FUN_00f511a4(param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,auStack_28,auStack_3c);
  uVar2 = FUN_00f478d8(local_23 & local_33);
  if (uVar2 < 7) {
    uVar1 = 9;
  }
  else {
    iVar3 = FUN_00f58054(0xf9d020,auStack_38,0x10);
    if (iVar3 == 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
  }
  *param_3 = uVar1;
  return 1;
}
