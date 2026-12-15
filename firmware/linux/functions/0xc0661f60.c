// 功能：向对端发送 challenge ACK：先受乱序限速保护并随机决定是否发送，然后调用 tcp_send_ack。
// 名称：tcp_send_challenge_ack.constprop.0
// 地址：0xc0661f60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_send_challenge_ack_constprop_0(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  byte in_Q;

  iVar1 = __tcp_oow_rate_limited(&DAT_c082e2c8,0x71,param_1 + 0x3a8);
  if (iVar1 == 0) {
    if (_DAT_c084d17c != 0x28f5afc) {
      _DAT_c084d17c = 0x28f5afc;
      uVar2 = prandom_u32();
      iVar1 = (int)((ulonglong)uVar2 * 1000);
      _DAT_c084d180 = (int)((ulonglong)uVar2 * 1000 >> 0x20) + 500;
    }
    if (_DAT_c084d180 != 0) {
      bVar3 = _DAT_c084d180 != 0;
      bVar4 = SBORROW4(_DAT_c084d180,1);
      _DAT_c084d180 = _DAT_c084d180 + -1;
      disableIRQinterrupts();
      iRam00000160 = iRam00000160 + 1;
      iVar1 = tcp_send_ack(param_1,(uint)(byte)((_DAT_c084d180 < 0) << 4 | (_DAT_c084d180 == 0) << 3
                                                | bVar3 << 2 | bVar4 << 1 | in_Q) << 0x1b);
      return iVar1;
    }
  }
  return iVar1;
}
