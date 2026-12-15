// 功能：把 TCP 发送队列中待发数据推出：按 flags 设置 cork 推送标记，开启中断后调用 __tcp_push_pending_frames。
// 名称：tcp_push
// 地址：0xc065bf34
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_push(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x194) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xd8);
  if (iVar2 == param_1 + 0xd4) {
    iVar2 = 0;
  }
  if (((param_2 & 0x8000) == 0) ||
     (iVar3 = *(int *)(param_1 + 0x4bc),
     (int)(((*(uint *)(param_1 + 0x3e0) >> 1) - iVar3) + *(int *)(param_1 + 0x4c4)) < 0)) {
    *(byte *)(iVar2 + 0x24) = *(byte *)(iVar2 + 0x24) | 8;
    iVar3 = *(int *)(param_1 + 0x4bc);
    *(int *)(param_1 + 0x4c4) = iVar3;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    *(int *)(param_1 + 0x450) = iVar3;
  }
  if (*(uint *)(iVar2 + 0x54) < param_5) {
    iVar3 = *(int *)(param_1 + 0xd4);
    if (param_1 + 0xd4 == iVar3) {
      iVar3 = 0;
    }
    if ((iVar2 != iVar3) && (uVar1 = *(uint *)(iVar2 + 0xac), uVar1 < *(uint *)(param_1 + 200))) {
      if (-1 < *(int *)(param_1 + 0x3b8) << 0x1f) {
        disableIRQinterrupts();
        iRam00000188 = iRam00000188 + 1;
        disableIRQinterrupts();
        *(uint *)(param_1 + 0x3b8) = *(uint *)(param_1 + 0x3b8) | 1;
        uVar1 = *(uint *)(iVar2 + 0xac);
      }
      if (uVar1 < *(uint *)(param_1 + 200)) {
        return;
      }
    }
  }
  if ((param_2 & 0x8000) != 0) {
    param_4 = 2;
  }
  __tcp_push_pending_frames(param_1,param_3,param_4);
  return;
}
