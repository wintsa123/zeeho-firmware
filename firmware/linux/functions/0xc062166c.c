// 功能：把队列统计（qlen、backlog、drops）写入 netlink 统计块：根据是否提供 per-CPU 统计累加或直取，用 nla_put_64bit 填充 TCA_STATS_QUEUE 属性，失败时 kfree 并返回 -1。
// 名称：gnet_stats_copy_queue
// 地址：0xc062166c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gnet_stats_copy_queue(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  if (param_2 == 0) {
    iStack_20 = *(int *)(param_3 + 4);
    iStack_1c = *(int *)(param_3 + 8);
    uStack_18 = *(undefined4 *)(param_3 + 0xc);
    iStack_14 = *(int *)(param_3 + 0x10);
  }
  else {
    iStack_20 = *(int *)(param_2 + 4);
    iStack_1c = *(int *)(param_2 + 8);
    uStack_18 = *(undefined4 *)(param_2 + 0xc);
    iStack_14 = *(int *)(param_2 + 0x10);
  }
  if (param_1[3] != 0) {
    param_1[0xf] = param_4;
    param_1[0xb] = iStack_1c;
    param_1[0x10] = iStack_20;
    param_1[0xc] = iStack_14;
  }
  if ((param_1[2] == 0) ||
     (iStack_24 = param_4, iVar1 = nla_put_64bit(param_1[1],3,0x14,&iStack_24,6), iVar1 == 0)) {
    return 0;
  }
  if (*param_1 != 0) {
    __local_bh_enable_ip(0xc06216bc,0x200);
  }
  kfree(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  return 0xffffffff;
}
