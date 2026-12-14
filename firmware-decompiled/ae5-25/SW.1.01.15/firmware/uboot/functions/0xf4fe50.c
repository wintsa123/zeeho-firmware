// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xe18。
// 名称：FUN_00f4fe50
// 地址：0xf4fe50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4fe50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
  (**(code **)(param_1 + 0x4c))
            (param_1,param_2 - *(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xd8),
             *(code **)(param_1 + 0x4c),param_4);
  return;
}
