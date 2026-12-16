// 功能：sock_diag 销毁广播工作项回调：按 socket 地址族与协议确定 netlink 组播组，分配 skb 并持锁调用处理器生成销毁通知，用 netlink_broadcast 广播后销毁 socket 与工作项。
// 名称：sock_diag_broadcast_destroy_work
// 地址：0xc0639288
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_diag_broadcast_destroy_work(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(param_1 + -4);
  if (*(short *)(iVar4 + 0x10) == 2) {
    if (*(short *)(iVar4 + 0xe2) != 3) {
      if (*(char *)(iVar4 + 0xe1) == '\x06') {
        uVar5 = 1;
      }
      else {
        if (*(char *)(iVar4 + 0xe1) != '\x11') goto LAB_c063929e;
        uVar5 = 2;
      }
      goto LAB_c06392ae;
    }
LAB_c063929e:
    uVar5 = 0;
    warn_slowpath_null("net/core/sock_diag.c",0x88);
  }
  else {
    if ((*(short *)(iVar4 + 0x10) != 10) || (*(short *)(iVar4 + 0xe2) == 3)) goto LAB_c063929e;
    if (*(char *)(iVar4 + 0xe1) == '\x06') {
      uVar5 = 3;
    }
    else {
      if (*(char *)(iVar4 + 0xe1) != '\x11') goto LAB_c063929e;
      uVar5 = 4;
    }
  }
LAB_c06392ae:
  iVar1 = __alloc_skb(0x10c,0x24000c0,0,0xffffffff);
  if (iVar1 != 0) {
    mutex_lock(&DAT_c082f20c);
    iVar2 = *(int *)((uint)*(ushort *)(iVar4 + 0x10) * 4 + -0x3f7b3cf0);
    if ((iVar2 == 0) || (pcVar3 = *(code **)(iVar2 + 8), pcVar3 == (code *)0x0)) {
      mutex_unlock(&DAT_c082f20c);
    }
    else {
      iVar2 = (*pcVar3)(iVar1,iVar4);
      mutex_unlock(&DAT_c082f20c);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x28) = uVar5;
        netlink_broadcast(0,iVar1,0,uVar5,0x24000c0);
        goto LAB_c0639322;
      }
    }
    kfree_skb(iVar1);
  }
LAB_c0639322:
  sk_destruct(iVar4);
  kfree(param_1 + -4);
  return;
}
