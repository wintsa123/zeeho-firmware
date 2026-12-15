// 功能：发送 TCP FIN：写队列为空时分配新 skb，否则复用末尾 skb（必要时复制）；设置 FIN/ACK 标志、序号与内存计费，挂入发送队列后按当前 MSS 推送待发帧。
// 名称：tcp_send_fin
// 地址：0xc0669e78
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_fin(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xd8);
  if (iVar5 == param_1 + 0xd4 || iVar5 == 0) {
    piVar2 = (int *)__alloc_skb(0xd0,*(undefined4 *)(param_1 + 0xe8),1,0xffffffff);
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  else if (((*(int *)(param_1 + 0x194) != 0) || (DAT_c0802c8c != 0)) ||
          (piVar2 = (int *)__alloc_skb(0xd0,*(undefined4 *)(param_1 + 0xe8),1,0xffffffff),
          piVar2 == (int *)0x0)) {
    *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) | 1;
    *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
    *(int *)(param_1 + 0x4bc) = *(int *)(param_1 + 0x4bc) + 1;
    if (*(int *)(param_1 + 0x194) == 0) {
      *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + 1;
      return;
    }
    goto LAB_c0669eb8;
  }
  piVar2[0x2a] = piVar2[0x2a] + 0xd0;
  piVar2[0x27] = piVar2[0x27] + 0xd0;
  sk_forced_mem_schedule(param_1,piVar2[0x2b]);
  iVar5 = *(int *)(param_1 + 0x4bc);
  piVar2[0x1b] = 0;
  iVar3 = iVar5 + 1;
  piVar2[6] = iVar5;
  piVar2[7] = iVar3;
  *(byte *)((int)piVar2 + 0x65) = *(byte *)((int)piVar2 + 0x65) | 3;
  *(undefined2 *)(piVar2 + 9) = 0x11;
  *(undefined2 *)(piVar2 + 8) = 1;
  *(int *)(param_1 + 0x4bc) = iVar3;
  *(byte *)((int)piVar2 + 0x62) = *(byte *)((int)piVar2 + 0x62) | 2;
  *(undefined4 *)(piVar2[0x28] + 0x20) = 0x10001;
  piVar4 = *(int **)(param_1 + 0xd8);
  *piVar2 = param_1 + 0xd4;
  piVar2[1] = (int)piVar4;
  *piVar4 = (int)piVar2;
  *(int **)(param_1 + 0xd8) = piVar2;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  if ((*(int *)(param_1 + 0x194) == 0) &&
     (*(int **)(param_1 + 0x194) = piVar2, *(int *)(param_1 + 0x52c) == 0)) {
    *(int **)(param_1 + 0x52c) = piVar2;
  }
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + piVar2[0x2b];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - piVar2[0x2b];
  }
LAB_c0669eb8:
  uVar1 = tcp_current_mss(param_1);
  __tcp_push_pending_frames(param_1,uVar1,1,param_4);
  return;
}
