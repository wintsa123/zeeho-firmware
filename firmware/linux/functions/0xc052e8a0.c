// 功能：初始化 percpu 版 fprop_local 的 per-cpu 计数与事件计数
// 名称：fprop_local_init_percpu
// 地址：0xc052e8a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fprop_local_init_percpu(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
