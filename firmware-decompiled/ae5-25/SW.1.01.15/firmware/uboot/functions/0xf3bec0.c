// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a4，返回处理结果。
// 名称：FUN_00f3bec0
// 地址：0xf3bec0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3bec0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  (**(code **)(param_2 + 0x14))(param_1,param_3,*(undefined4 *)(param_1 + 0x14));
  if (param_4 != 0) {
    (**(code **)(param_2 + 0x14))
              (param_1,*(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_1 + 0x18));
  }
  return 0;
}
