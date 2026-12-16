// 功能：判断给定内存节点掩码是否对当前任务有效：取当前 cpuset 的 mems_allowed 与传入掩码相交判断是否非空。
// 名称：cpuset_nodemask_valid_mems_allowed
// 地址：0xc045d3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpuset_nodemask_valid_mems_allowed(uint *param_1)

{
  undefined1 uStack00000000;

  return *(uint *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x408) & *param_1 & 1;
}
