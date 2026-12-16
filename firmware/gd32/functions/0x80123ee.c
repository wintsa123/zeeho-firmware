// 功能：返回表达式 *(uint *)(param_1 + 0x10) & 0xff 的值。
// 名称：FUN_080123ee
// 地址：0x80123ee
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080123ee(int param_1)

{
  return *(uint *)(param_1 + 0x10) & 0xff;
}
