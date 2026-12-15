// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00f3b84c、FUN_00f3b9cc、FUN_00f3a1d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3bd14
// 地址：0xf3bd14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3bd14(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(param_1 + 0xa4);
  param_5[2] = 0;
  uVar1 = param_5[6];
  if (uVar1 != 0) {
    uVar4 = param_3 + param_5[1];
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar5 = param_4 + (uint)CARRY4(param_3,param_5[1]);
    bVar7 = uVar3 <= uVar5;
    if (uVar5 == uVar3) {
      bVar7 = *(uint *)(param_1 + 8) <= uVar4;
    }
    if (bVar7 && (uVar5 != uVar3 || uVar4 != *(uint *)(param_1 + 8))) {
      return 0xffffffea;
    }
  }
  *(undefined4 *)(iVar6 + 0x1a0) = 2;
  if (*param_5 < 3) {
    if (uVar1 == 0) {
      uVar2 = FUN_00f3b84c();
    }
    else {
      uVar2 = FUN_00f3b9cc(param_1);
    }
  }
  else {
    uVar2 = 0xfffffdf4;
  }
  FUN_00f3a1d8(param_1);
  return uVar2;
}
