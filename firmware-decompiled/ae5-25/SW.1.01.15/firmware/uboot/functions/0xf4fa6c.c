// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4f9a8、FUN_00f083a8、FUN_00f57fa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4fa6c
// 地址：0xf4fa6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4fa6c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;

  iVar4 = param_1;
  local_1c = param_2;
  uVar1 = FUN_00f4f9a8();
  uVar3 = uVar1 >> 0x1f;
  if (param_2 <= (int)uVar1) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    FUN_00f083a8(&local_1c,param_1 + uVar1,4);
    FUN_00f083a8(param_1 + uVar1,param_1 + uVar1 + local_1c,param_2 - (uVar1 + local_1c),local_1c,
                 iVar4);
    FUN_00f57fa0(param_1 + (param_2 - local_1c),0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffc3;
  }
  return uVar2;
}
