// 功能：rhashtable释放回调：终止残留分片队列的定时器并inet_frag_destroy销毁。
// 名称：inet_frags_free_cb
// 地址：0xc0681930
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frags_free_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar2 = del_timer(param_1 + 0x30);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x48);
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x70) << 0x1d)) {
      HintPreloadData(piVar3);
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 4;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
    }
    __local_bh_enable_ip(0xc0681978,0x200);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      inet_frag_destroy(param_1,extraout_r1,0,uStack_10);
      return;
    }
  }
  return;
}
