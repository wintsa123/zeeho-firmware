// 功能：初始化车辆层同步队列，设置 64 个双字节槽并清空周期上报和同步状态。
// 名称：FUN_08027f84
// 地址：0x8027f84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08027f84(void)

{
  FUN_080202a2(0x20005af0,0,0x80);
  FUN_0801fda4(0x200058e0,0x20005af0,0x40,2);
  FUN_080202a2(&DAT_200057f0,0,0xf0);
  FUN_080202a2(0x200058f0,0,0x200);
  DAT_20005b72 = 0;
  DAT_20000205 = 0xff;
  _DAT_20005b70 = 0;
  DAT_20005b74 = 0;
  return;
}
