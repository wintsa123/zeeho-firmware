// 功能：将 *param_1 | 0x40 写入 *param_1。
// 名称：FUN_080129bc
// 地址：0x80129bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080129bc(uint *param_1)

{
  *param_1 = *param_1 | 0x40;
  return;
}
