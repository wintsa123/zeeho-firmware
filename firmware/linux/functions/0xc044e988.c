// 功能：检查当前 tick 设备的广播单次模式特性位（0x8），该位未设置时返回 0，设置时返回 -EBUSY。
// 名称：tick_broadcast_oneshot_control
// 地址：0xc044e988
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tick_broadcast_oneshot_control(void)

{
  undefined4 uVar1;

  if ((*(uint *)(DAT_c0816c20 + 0x34) & 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
