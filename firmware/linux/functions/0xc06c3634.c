// 功能：关闭 AF_PACKET 套接字：在全局锁下从套接字链表摘除，执行 __unregister_prot_hook 与 packet_dev_mc 取消设备多播成员，释放 fanout 与 BPF 程序，用 packet_set_ring 释放收发环并清空 skb 队列，free_percpu 释放计数后 sk_free 套接字。
// 名称：packet_release
// 地址：0xc06c3634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_release(int param_1)

{
  char **ppcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  _STACK *p_Var6;
  _STACK *p_Var7;
  _func_290 *p_Var8;
  bool bVar9;
  bool bVar10;
  byte in_Q;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [32];

  p_Var6 = *(_STACK **)(param_1 + 0x14);
  if (p_Var6 == (_STACK *)0x0) {
    return 0;
  }
  mutex_lock(&DAT_c082e3d0);
  piVar2 = (int *)p_Var6[4].sorted;
  if (piVar2 != (int *)0x0) {
    ppcVar1 = p_Var6[4].data;
    *piVar2 = (int)ppcVar1;
    if (ppcVar1 != (char **)0x0) {
      ppcVar1[1] = (char *)piVar2;
    }
    iVar3 = p_Var6[5].num;
    p_Var6[4].sorted = 0;
    if (iVar3 == 1) {
      warn_slowpath_null("include/net/sock.h",0x25c);
    }
    p_Var7 = p_Var6 + 5;
    HintPreloadData(p_Var7);
    do {
      ExclusiveAccess(p_Var7);
      bVar9 = (bool)hasExclusiveAccess(p_Var7);
    } while (!bVar9);
    p_Var7->num = p_Var7->num + -1;
  }
  p_Var7 = p_Var6 + 5;
  mutex_unlock(&DAT_c082e3d0);
  iVar3 = sock_prot_inuse_add(&DAT_c082e2c8,p_Var6[1].num_alloc,0xffffffff);
  if (p_Var6[0x26].num == 0) {
    iVar4 = p_Var6[0x29].num_alloc;
    bVar10 = true;
    bVar9 = false;
    p_Var6[0x29].num = 0;
    if (iVar4 != 0) {
LAB_c06c36ae:
      iVar3 = (uint)(byte)(bVar9 << 4 | bVar10 << 3 | 4U | in_Q) << 0x1b;
      disableIRQinterrupts();
      **(int **)(iVar4 + 0x29c) = **(int **)(iVar4 + 0x29c) + -1;
      p_Var6[0x29].num_alloc = 0;
    }
  }
  else {
    iVar3 = __unregister_prot_hook(p_Var6,0);
    iVar4 = p_Var6[0x29].num_alloc;
    p_Var6[0x29].num = 0;
    bVar9 = iVar4 < 0;
    bVar10 = iVar4 == 0;
    if (!bVar10) goto LAB_c06c36ae;
  }
  if (p_Var6[0x27].data != (char **)0x0) {
    rtnl_lock(iVar3);
    ppcVar1 = p_Var6[0x27].data;
    while (ppcVar1 != (char **)0x0) {
      p_Var6[0x27].data = (char **)*ppcVar1;
      iVar3 = __dev_get_by_index(&DAT_c082e2c8,ppcVar1[1]);
      if (iVar3 != 0) {
        packet_dev_mc(iVar3,ppcVar1,0xffffffff);
      }
      kfree(ppcVar1);
      ppcVar1 = p_Var6[0x27].data;
    }
    rtnl_unlock();
  }
  lock_sock_nested(p_Var6,0);
  if (p_Var6[0x17].num_alloc != 0) {
    __memzero(auStack_3c,0x1c);
    packet_set_ring(p_Var6,auStack_3c,1,0);
  }
  if (p_Var6[0x1e].sorted != 0) {
    __memzero(auStack_3c,0x1c);
    packet_set_ring(p_Var6,auStack_3c,1);
  }
  release_sock(p_Var6);
  mutex_lock(&DAT_c0833ca0);
  p_Var8 = p_Var6[0x16].comp;
  if (p_Var8 != (_func_290 *)0x0) {
    p_Var6[0x16].comp = (_func_290 *)0x0;
    pcVar5 = p_Var8 + 0x414;
    HintPreloadData(pcVar5);
    do {
      ExclusiveAccess(pcVar5);
      iVar3 = *(int *)pcVar5;
      bVar9 = (bool)hasExclusiveAccess(pcVar5);
    } while (!bVar9);
    *(int *)pcVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar2 = *(int **)(p_Var8 + 0x10);
      iVar3 = *(int *)(p_Var8 + 0xc);
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      *(undefined4 *)(p_Var8 + 0xc) = 0x100;
      *(undefined4 *)(p_Var8 + 0x10) = 0x200;
      mutex_unlock(&DAT_c0833ca0);
      synchronize_net();
      kfree(p_Var6[0x27].num);
      if ((byte)p_Var8[6] - 6 < 2) {
        iVar3 = *(int *)(p_Var8 + 8);
        *(undefined4 *)(p_Var8 + 8) = 0;
        if (iVar3 != 0) {
          synchronize_net();
          bpf_prog_destroy(iVar3);
        }
      }
      kfree(p_Var8);
      goto LAB_c06c37b4;
    }
  }
  mutex_unlock(&DAT_c0833ca0);
  synchronize_net();
LAB_c06c37b4:
  *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
  p_Var6[4].num_alloc = -1;
  p_Var6[4].num = p_Var6[4].num | 1;
  p_Var6[0x13].sorted = 0;
  p_Var6[9].num = 0;
  __local_bh_enable_ip(0xc06c37b4,0x200);
  *(undefined4 *)(param_1 + 0x14) = 0;
  skb_queue_purge(&p_Var6[6].data);
  free_percpu(p_Var6[0x20].num);
  HintPreloadData(p_Var7);
  do {
    ExclusiveAccess(p_Var7);
    iVar3 = p_Var7->num + -1;
    bVar9 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar9);
  p_Var7->num = iVar3;
  if (iVar3 == 0) {
    sk_free(p_Var6);
  }
  return 0;
}
