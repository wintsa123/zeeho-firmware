// 功能：清除控制字偏移 0x10 的位 12 至 13，再并入第二个参数。
// 名称：FUN_08012e64
// 地址：0x8012e64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e64(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffcfff;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | param_2;
  return;
}
