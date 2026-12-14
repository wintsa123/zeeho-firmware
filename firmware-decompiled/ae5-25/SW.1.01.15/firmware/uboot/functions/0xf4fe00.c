// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f5109c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4fe00
// 地址：0xf4fe00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4fe00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_20 [5];
  undefined1 local_1b;

  param_2 = param_2 - *(int *)(param_1 + 0xd8);
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    FUN_00f57fa0(auStack_20,0xff,0x10,param_4);
    local_1b = 0x59;
    FUN_00f5109c(param_1,*(int *)(param_1 + 0xc) * param_2,0,auStack_20);
    FUN_00f5109c(param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,auStack_20);
    return 1;
  }
  uVar1 = (**(code **)(param_1 + 0x60))();
  return uVar1;
}
