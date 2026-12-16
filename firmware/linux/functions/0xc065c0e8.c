// 功能：发送路径计算当前 MSS 与是否允许 GSO 分段：调用 tcp_current_mss 并读取 TSO 相关套接字选项与标志。
// 名称：tcp_send_mss
// 地址：0xc065c0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_send_mss(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar3 = tcp_current_mss();
  if ((param_3 << 0x1f < 0) ||
     (uVar5 = *(int *)(param_1 + 0x108) >> 0x10, uVar4 = *(int *)(param_1 + 0x108) * 0x10000,
     uVar5 != (uVar5 & *(uint *)(param_1 + 0xfc)) || uVar4 != (uVar4 & *(uint *)(param_1 + 0xf8))))
  {
    *param_2 = uVar3;
    return uVar3;
  }
  uVar5 = *(uint *)(param_1 + 0x3e0);
  uVar4 = *(int *)(param_1 + 0x10c) - 0xd1;
  if (0x218 < uVar5) {
    uVar5 = uVar5 >> 1;
  }
  bVar6 = uVar5 != 0;
  iVar1 = 0;
  if (bVar6) {
    iVar1 = uVar4 - uVar5;
  }
  if (((bVar6 && uVar4 != uVar5) && iVar1 < 0 == (bVar6 && SBORROW4(uVar4,uVar5))) &&
     (uVar4 = 0x44 - *(ushort *)(param_1 + 0x360), (int)uVar4 < (int)uVar5)) {
    uVar4 = uVar5;
  }
  uVar5 = uVar3 * *(ushort *)(param_1 + 0x362);
  if ((uVar4 < uVar5) || (uVar3 + uVar5 <= uVar4)) {
    uVar2 = __udivsi3(uVar4,uVar3);
    uVar5 = (uint)uVar2;
    if ((uint)*(ushort *)(param_1 + 0x110) <= (uint)uVar2) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x110);
    }
    *(short *)(param_1 + 0x362) = (short)uVar5;
    uVar5 = uVar3 * uVar5;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  *param_2 = uVar5;
  return uVar3;
}
