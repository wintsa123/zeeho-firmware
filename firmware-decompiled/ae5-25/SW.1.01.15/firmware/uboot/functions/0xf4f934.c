// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4f934
// 地址：0xf4f934
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4f934(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  undefined4 extraout_r3_00;
  int iVar3;
  int local_1c;

  iVar3 = param_1;
  local_1c = param_2;
  FUN_00f083a8(&local_1c,param_1,4,param_4,param_1);
  uVar1 = 0;
  uVar2 = extraout_r3;
  while (((0 < local_1c && (local_1c < param_2)) && (uVar1 = uVar1 + local_1c, (int)uVar1 < param_2)
         )) {
    if (uVar1 < param_2 - 4U) {
      FUN_00f083a8(&local_1c,param_1 + uVar1,4,uVar2,iVar3);
      uVar2 = extraout_r3_00;
    }
    else {
      local_1c = 0;
    }
  }
  return;
}
