// 功能：功能未能确认；通过 iVar1 + 0x34 处的函数指针间接调用。
// 名称：FUN_00f3b278
// 地址：0xf3b278
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3b278(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa4);
  (**(code **)(iVar1 + 0x34))(param_1,0x60,0xffffffff,param_2);
  (**(code **)(iVar1 + 0x34))(param_1,0x60,0xffffffff,param_2 + 1);
  (**(code **)(iVar1 + 0x34))(param_1,0x60,0xffffffff,param_2 + 2);
  (**(code **)(iVar1 + 0x34))(param_1,0x60,0xffffffff,param_2 + 3);
  (**(code **)(iVar1 + 0x34))(param_1,0xd0,0xffffffff,0xffffffff);
  return;
}
