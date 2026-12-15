// 功能：更新传感器控制字并设置寄存器 9、11，配置期间暂停采样。
// 名称：FUN_080356e4
// 地址：0x80356e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080356e4(undefined4 param_1)

{
  DAT_200077e6 = 0xc0;
  FUN_080348c4(9);
  FUN_0803b908(2);
  FUN_080353f4(0);
  FUN_080348c4(0xb,param_1);
  FUN_080348c4(0xc,param_1);
  FUN_080348c4(0xd,param_1);
  FUN_080348c4(0xe,2);
  FUN_080348c4(0xf,2);
  FUN_080348c4(0x10,2);
  FUN_080348c4(0x11,0xf7);
  FUN_080348c4(0x12,1);
  FUN_08034b30(0xe);
  FUN_080348c4(0xb,3);
  FUN_080348c4(0xc,0xff);
  FUN_080348c4(0xd,0x2c);
  FUN_080348c4(0xe,1);
  FUN_080348c4(0xf,100);
  FUN_080348c4(0x10,0);
  FUN_080348c4(0x12,2);
  FUN_08034b30(0xe);
  return;
}
