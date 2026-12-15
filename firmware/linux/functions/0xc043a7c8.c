// 功能：释放 cpuacct cgroup：free_percpu 释放 cpuusage 与统计项的 percpu 数据并 kfree 结构体。
// 名称：cpuacct_css_free
// 地址：0xc043a7c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043a7ce) */

void cpuacct_css_free(int param_1)

{
  free_percpu(*(undefined4 *)(param_1 + 0x6c));
  free_percpu(*(undefined4 *)(param_1 + 0x68));
  kfree(param_1);
  return;
}
