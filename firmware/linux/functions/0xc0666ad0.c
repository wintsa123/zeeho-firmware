// 功能：调整 TCP 报文计数：根据 skb 的 gso 分段数修改 pcount 与数据段统计。
// 名称：tcp_adjust_pcount
// 地址：0xc0666ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_adjust_pcount(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = *(uint *)(param_1 + 0x4cc);
  uVar4 = *(int *)(param_1 + 0x438) - param_3;
  *(uint *)(param_1 + 0x438) = uVar4;
  uVar1 = (uint)*(byte *)(param_2 + 0x25);
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar3 = uVar3 - param_3;
    *(uint *)(param_1 + 0x4cc) = uVar3;
    uVar1 = (uint)*(byte *)(param_2 + 0x25);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    *(uint *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) - param_3;
    uVar1 = (uint)*(byte *)(param_2 + 0x25);
  }
  uVar2 = *(uint *)(param_1 + 0x4c8);
  if ((uVar1 & 4) != 0) {
    uVar2 = uVar2 - param_3;
    *(uint *)(param_1 + 0x4c8) = uVar2;
  }
  uVar1 = (uint)(*(byte *)(param_1 + 0x464) >> 4);
  if (uVar1 == 0) {
    if (0 < (int)param_3) {
      if (uVar3 < param_3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - param_3;
      }
      *(uint *)(param_1 + 0x4cc) = uVar3;
    }
    uVar2 = uVar2 + uVar3;
  }
  else if (uVar3 != 0) {
    if (*(int *)(param_1 + 0x52c) == 0) {
      iVar5 = *(int *)(param_1 + 900);
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0x52c) + 0x18);
    }
    uVar2 = uVar2 + uVar3;
    if (*(int *)(param_2 + 0x18) - iVar5 < 0) {
      *(uint *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) - param_3;
    }
  }
  if (((*(int *)(param_1 + 0x4d4) != 0) &&
      (*(int *)(param_2 + 0x18) - *(int *)(*(int *)(param_1 + 0x4d4) + 0x18) < 0)) &&
     (((int)(uVar1 << 0x1e) < 0 || ((int)((uint)*(byte *)(param_2 + 0x25) << 0x1f) < 0)))) {
    *(uint *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) - param_3;
  }
  if (uVar4 < uVar2) {
    warn_slowpath_null("net/ipv4/tcp_output.c",0x470);
    return;
  }
  return;
}
