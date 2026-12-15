// 功能：slabinfo 序列起始：加锁后调用 seq_list_start 定位缓存链表入口。
// 名称：slab_start
// 地址：0xc0476770
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c0818bb4);
  seq_list_start(&DAT_c0818bc0,extraout_r1,*param_2,param_2[1]);
  return;
}
