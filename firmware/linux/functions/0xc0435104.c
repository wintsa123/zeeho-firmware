// 功能：初始化 idle_bootup_task。
// 名称：init_idle_bootup_task
// 地址：0xc0435104
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_idle_bootup_task(int param_1)

{
  *(undefined **)(param_1 + 0x28) = &DAT_c06d03f4;
  return;
}
