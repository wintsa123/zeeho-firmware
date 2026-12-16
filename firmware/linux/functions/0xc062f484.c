// 功能：把 skb 放入 proxy neighbour 队列：检查队列长度/时间限制，超限时丢弃并返回错误；否则入队、更新队列计数并在必要时启动定时器。
// 名称：pneigh_enqueue
// 地址：0xc062f484
// 组件：Linux
// 反编译器：Ghidra 12.2

void pneigh_enqueue(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = prandom_u32();
  if (*(uint *)(param_2 + 0x54) < *(uint *)(param_1 + 0x100)) {
    kfree_skb(param_3,(int)((ulonglong)uVar5 >> 0x20),*(uint *)(param_1 + 0x100),param_4);
    return;
  }
  __aeabi_uidivmod((int)uVar5,*(undefined4 *)(param_2 + 0x5c));
  param_3[7] = param_3[7] | 1;
  uVar4 = extraout_r1 - 30000;
  param_3[6] = uVar4;
  iVar1 = del_timer(param_1 + 0xe0);
  if (iVar1 != 0) {
    iVar1 = *(uint *)(param_1 + 0xe8) - uVar4;
    uVar4 = uVar4 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar4 = *(uint *)(param_1 + 0xe8);
    }
  }
  uVar2 = param_3[0x12];
  if (uVar2 != 0) {
    if (-1 < (int)(uVar2 << 0x1f)) {
      dst_release(uVar2 & 0xfffffffe);
    }
    param_3[0x12] = 0;
  }
  disableIRQinterrupts();
  **(int **)(param_3[5] + 0x29c) = **(int **)(param_3[5] + 0x29c) + 1;
  piVar3 = *(int **)(param_1 + 0xfc);
  *param_3 = param_1 + 0xf8;
  param_3[1] = (int)piVar3;
  *piVar3 = (int)param_3;
  *(int **)(param_1 + 0xfc) = param_3;
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  mod_timer(param_1 + 0xe0,uVar4);
  return;
}
