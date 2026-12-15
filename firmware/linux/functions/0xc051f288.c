// 功能：按队列 cluster 配置重新计算请求段数并写回 nr_phys_segments，保持请求分段信息与当前 limits 一致。
// 名称：blk_recalc_rq_segments
// 地址：0xc051f288
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_recalc_rq_segments(int param_1)

{
  undefined2 uVar1;

  uVar1 = __blk_recalc_rq_segments
                    (*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x40),
                     (*(uint *)(*(int *)(param_1 + 0x18) + 0x204) & 0x3fffff) >> 0x15);
  *(undefined2 *)(param_1 + 0x90) = uVar1;
  return;
}
