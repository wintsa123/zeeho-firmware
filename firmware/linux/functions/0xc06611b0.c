// 功能：根据 SACK 与丢包信息更新 loss 状态板：对已丢失的 skb 标记 lost 并触发重传统计更新。
// 名称：tcp_update_scoreboard
// 地址：0xc06611b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_update_scoreboard(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x464) >> 4;
  if (bVar1 == 0) {
    tcp_mark_head_lost(param_1,1);
    return;
  }
  if ((bVar1 & 2) != 0) {
    iVar2 = *(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x44c);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    tcp_mark_head_lost(param_1,iVar2,0);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x4cc) - *(int *)(param_1 + 0x44c);
  if (-1 < iVar2) {
    tcp_mark_head_lost(param_1,iVar2);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  tcp_mark_head_lost(param_1,1);
  return;
}
