// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3b520
// 地址：0xf3b520
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3b520(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x9c) == 0) {
    return 0xffffffea;
  }
  FUN_00f57fa0(param_4,0,4,*(int *)(param_2 + 0x9c),param_4);
  (**(code **)(param_2 + 0x34))(param_1,0xee,param_3,0xffffffff);
  (**(code **)(param_2 + 0x14))(param_1,param_4,4);
  return 0;
}
