// 功能：对基址偏移 8 的控制字执行读改写，将位 8 置一。
// 名称：FUN_080113ba
// 地址：0x80113ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080113ba(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  return;
}
