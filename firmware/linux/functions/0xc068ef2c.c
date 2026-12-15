// 功能：检查 SA 数量是否超过阈值，需要时调度哈希扩容工作。
// 名称：xfrm_hash_grow_check
// 地址：0xc068ef2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_hash_grow_check(int param_1,int param_2)

{
  if (((param_2 == 0) || (0xfffff < *(uint *)(param_1 + 0x6dc) + 1)) ||
     (*(uint *)(param_1 + 0x6e0) <= *(uint *)(param_1 + 0x6dc))) {
    return;
  }
  queue_work_on(1,0,param_1 + 0x6e4);
  return;
}
