// 功能：比较配置区 0xf72df0 的值与 2，将是否相等以 32 位整数输出。
// 名称：FUN_00f276b4
// 地址：0xf276b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f276b4(uint *param_1)

{
  *param_1 = (uint)(*(int *)(DAT_00f276d0 + 0xc) == 2);
  return;
}
