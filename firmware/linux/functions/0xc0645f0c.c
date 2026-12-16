// 功能：netlink skb 析构回调：若 skb 数据区为 vmalloc 且无共享引用则 vfree 释放，清零数据指针；若 skb 仍归属 socket 则调用 sock_rfree 归还接收内存。
// 名称：netlink_skb_destructor
// 地址：0xc0645f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void netlink_skb_destructor(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  uVar2 = *(uint *)(param_1 + 0xa4);
  if (0xff7fffff < uVar2 || uVar2 < (_DAT_c0842508 + 0x800000U & 0xff800000)) {
    iVar4 = *(int *)(param_1 + 0x10);
    goto joined_r0xc0645f3a;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0xa0) + 0x20);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      uVar2 = *(uint *)(param_1 + 0xa4);
      goto LAB_c0645f72;
    }
  }
  else {
LAB_c0645f72:
    vfree(uVar2);
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  iVar4 = *(int *)(param_1 + 0x10);
joined_r0xc0645f3a:
  if (iVar4 == 0) {
    return;
  }
  sock_rfree(param_1);
  return;
}
