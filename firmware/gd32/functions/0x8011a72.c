// 功能：对基址偏移 0x14 的控制字按第二个参数置位。
// 名称：FUN_08011a72
// 地址：0x8011a72
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011a72(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}
