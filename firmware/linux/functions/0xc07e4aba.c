// 功能：初始化当前任务的 mems_allowed 内存节点掩码为系统允许的节点集合，供后续 cpuset 约束生效。
// 名称：cpuset_init_current_mems_allowed
// 地址：0xc07e4aba
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_init_current_mems_allowed(void)

{
  undefined1 uStack00000000;

  *(undefined4 *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x408) = 1;
  return;
}
