// 功能：在 socket 已锁定情况下释放数据报：释放 skb 数据（必要时延迟到软中断并恢复 BH），回收发送/接收内存，并在需要时释放 socket 锁。
// 名称：__skb_free_datagram_locked
// 地址：0xc06203b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_free_datagram_locked(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  if (*(int *)(param_2 + 0xb0) != 1) {
    piVar5 = (int *)(param_2 + 0xb0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      if (*(int *)(param_1 + 0x198) < 0) {
        return;
      }
      uVar4 = *(int *)(param_1 + 0x198) - param_3;
      *(uint *)(param_1 + 0x198) = uVar4 & ~((int)uVar4 >> 0x1f);
      return;
    }
  }
  iVar3 = lock_sock_fast(param_1);
  if (-1 < *(int *)(param_1 + 0x198)) {
    uVar4 = *(int *)(param_1 + 0x198) - param_3;
    *(uint *)(param_1 + 0x198) = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  if (*(code **)(param_2 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_2 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc062043a);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_2 + 0x4c))(param_2);
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0x1000 < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
  }
  if (iVar3 == 0) {
    __local_bh_enable_ip(0xc0620402,0x200);
    __kfree_skb(param_2);
    return;
  }
  release_sock(param_1);
  __kfree_skb(param_2);
  return;
}
