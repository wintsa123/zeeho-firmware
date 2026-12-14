// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a4、0x21c、0xfffffffc，返回处理结果。
// 名称：FUN_00f3bf04
// 地址：0xf3bf04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3bf04(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  (**(code **)(param_2 + 0x34))(param_1,0x50,0,param_3,param_4);
  if (*(int *)(param_1 + 0xb0) == 0) {
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar1 = *(undefined4 *)(param_2 + 0x1a4);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x1a4);
    uVar2 = *(int *)(*(int *)(param_2 + 0x21c) + 8) + 4U & 0xfffffffc;
  }
  (**(code **)(param_2 + 0x14))(param_1,uVar1,uVar2);
  return 0;
}
