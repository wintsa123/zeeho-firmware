// 功能：从 unix skb 的 SCM 控制信息中分离已传递文件描述符，并取消 inflight 计数。
// 名称：unix_detach_fds
// 地址：0xc0694b90
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_detach_fds(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = 0;
  psVar1 = *(short **)(param_1 + 4);
  iVar2 = *psVar1 + -1;
  if (-1 < iVar2) {
    while( true ) {
      unix_notinflight(*(undefined4 *)(psVar1 + 2),*(undefined4 *)(psVar1 + (iVar2 + 2) * 2),
                       iVar2 + 2,psVar1,param_4);
      if (iVar2 == 0) break;
      psVar1 = *(short **)(param_1 + 4);
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
