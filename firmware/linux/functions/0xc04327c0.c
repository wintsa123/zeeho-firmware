// 功能：读取实时调度运行时间配额：检查 rt_runtime_us 是否为 -1 默认值，据此返回带宽值。
// 名称：cpu_rt_runtime_read
// 地址：0xc04327c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04327c4) */

void cpu_rt_runtime_read(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == -1 && *(int *)(param_1 + 0x88) == -1) {
    return;
  }
  return;
}
