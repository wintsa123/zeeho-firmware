// 功能：根据参数高位定位控制字，将低五位指定的位置一。
// 名称：FUN_08012640
// 地址：0x8012640
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012640(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}
