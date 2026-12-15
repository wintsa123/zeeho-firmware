// 功能：把 TCP 最大段大小换算为路径 MTU（加上 TCP/IP 头长度）。
// 名称：tcp_mss_to_mtu
// 地址：0xc066651c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_mss_to_mtu(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x1a);
  iVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x18) +
          (uint)*(ushort *)(param_1 + 0x360) + (uint)*(ushort *)(param_1 + 0x2da) + param_2;
  if (((uVar2 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
     (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0)) {
    iVar1 = iVar1 + uVar2;
  }
  return iVar1;
}
