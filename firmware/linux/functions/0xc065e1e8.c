// 功能：为 TCP 分配发送 skb：先尝试协议内存调度，内存不足时回收或强制记账，分配失败返回 NULL。
// 名称：sk_stream_alloc_skb
// 地址：0xc065e1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_stream_alloc_skb(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_2 + 3U & 0xfffffffc;
  iVar3 = *(int *)(param_1 + 0x20);
  if (((DAT_c0802c8c != 0) && (*(int *)(iVar3 + 0x5c) != 0)) && (0x1000 < *(int *)(param_1 + 0x98)))
  {
    __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
    iVar3 = *(int *)(param_1 + 0x20);
  }
  iVar3 = __alloc_skb(*(int *)(iVar3 + 0x74) + uVar5,param_3,1,0xffffffff);
  if (iVar3 == 0) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x58))(param_1);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xe0) << 0x1b)) {
      uVar2 = *(int *)(param_1 + 0xe4) >> 1;
      uVar5 = *(uint *)(param_1 + 0xd0);
      if ((int)uVar2 <= (int)*(uint *)(param_1 + 0xd0)) {
        uVar5 = uVar2;
      }
      if (uVar5 < 0x1180) {
        uVar5 = 0x1180;
      }
      *(uint *)(param_1 + 0xd0) = uVar5;
    }
  }
  else {
    if (param_4 == 0) {
      iVar4 = *(int *)(param_1 + 0x20);
      if ((*(int *)(iVar4 + 0x5c) != 0) && (*(int *)(param_1 + 0x98) < *(int *)(iVar3 + 0xac))) {
        iVar4 = __sk_mem_schedule(param_1,*(int *)(iVar3 + 0xac),0);
        if (iVar4 == 0) {
          __kfree_skb(iVar3);
          return 0;
        }
        iVar4 = *(int *)(param_1 + 0x20);
      }
    }
    else {
      sk_forced_mem_schedule(param_1,*(undefined4 *)(iVar3 + 0xac));
      iVar4 = *(int *)(param_1 + 0x20);
    }
    iVar4 = *(int *)(iVar4 + 0x74);
    iVar1 = *(int *)(iVar3 + 0x9c) + iVar4;
    *(int *)(iVar3 + 0x9c) = iVar1;
    *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + iVar4;
    *(uint *)(iVar3 + 0x88) = (*(int *)(iVar3 + 0xa0) - iVar1) - uVar5;
  }
  return iVar3;
}
