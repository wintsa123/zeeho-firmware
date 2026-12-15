// 功能：查询 hw 队列所属 NUMA 节点：在 hctx 的 cpu mask 中取首个可用 CPU 的节点，无 CPU 返回 NUMA_NO_NODE。
// 名称：blk_mq_hw_queue_to_node
// 地址：0xc05234bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_queue_to_node(int *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
