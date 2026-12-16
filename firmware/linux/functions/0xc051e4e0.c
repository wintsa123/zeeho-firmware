// 功能：把 bio 追加到请求：若请求尚无 bio 则用该 bio 初始化请求字段，否则检查可合并性并把 bio 接到链尾、累加数据长度，失败返回 -EINVAL。
// 名称：blk_rq_append_bio
// 地址：0xc051e4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_rq_append_bio(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x40) == 0) {
    blk_rq_bio_prep(*(undefined4 *)(param_1 + 0x18),param_1,param_2);
    return 0;
  }
  iVar1 = ll_back_merge_fn(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  **(int **)(param_1 + 0x44) = param_2;
  *(int *)(param_1 + 0x44) = param_2;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(int *)(param_2 + 0x20);
  return 0;
}
