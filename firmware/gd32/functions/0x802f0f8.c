// 功能：安装 CAN 通信配置表，初始通道状态设为 2 和 3，最后置位模块就绪标志。
// 名称：FUN_0802f0f8
// 地址：0x802f0f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f0f8(void)

{
  _DAT_20006bf8 = &PTR_PTR_0805725c;
  DAT_20006bfd = 2;
  DAT_20006bfe = 3;
  DAT_20006bfc = 1;
  return;
}
