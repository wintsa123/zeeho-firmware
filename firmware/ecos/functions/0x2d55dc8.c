// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9259c，根据条件分支处理，使用常量 0xffffffff。
// 名称：FUN_ram_02d55dc8
// 地址：0x2d55dc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d55dc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 - 1U < 0xb) {
    uVar1 = (**(code **)(&DAT_ram_02e9259c + param_1 * 4))
                      (param_2,param_3,param_4,param_5,param_5,
                       *(code **)(&DAT_ram_02e9259c + param_1 * 4));
    return uVar1;
  }
  return 0xffffffff;
}
