// 功能：功能未能确认；通过 param_2 + 0x34 处的函数指针间接调用。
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
