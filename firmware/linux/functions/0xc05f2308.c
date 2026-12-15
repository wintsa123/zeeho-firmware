// 功能：处理 update。
// 名称：handle_update
// 地址：0xc05f2308
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_update(int param_1)

{
  cpufreq_update_policy(*(undefined4 *)(param_1 + -0x48));
  return;
}
