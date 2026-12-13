// 功能：功能未能确认；函数体调用了 FUN_00f01fe0。
// 名称：FUN_00f020f0
// 地址：0xf020f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f020f0(undefined4 *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  *puVar1 = (*(byte *)(param_1 + 0x361) & 7) << 0x10 | 0x1009fb1;
  puVar1[1] = (*(byte *)((int)param_1 + 0xd85) & 7) << 1;
  puVar1[2] = param_2;
  puVar1[6] = 0x880000;
  puVar1[7] = 0x150085;
  puVar1[5] = 0x200000;
  FUN_00f01fe0();
  *param_3 = puVar1[3];
  return;
}
