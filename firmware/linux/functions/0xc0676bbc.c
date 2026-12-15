// 功能：向 ICMP 套接字分发报文：确保拉取完整 ICMP 头与负载，调用 raw_icmp_error 通知原始套接字，再按 ICMP 类型查处理表并调用上层错误回调。
// 名称：icmp_socket_deliver
// 地址：0xc0676bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icmp_socket_deliver(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = *(uint *)(param_1 + 0x54);
  bVar1 = (*(byte **)(param_1 + 0xa8))[9];
  iVar4 = (**(byte **)(param_1 + 0xa8) & 0xf) + 2;
  if ((uVar2 - *(int *)(param_1 + 0x58) < (uint)(iVar4 * 4)) &&
     ((uVar3 = iVar4 * 4, uVar2 < uVar3 ||
      (iVar4 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar2) + uVar3), iVar4 == 0))))
  {
    _DAT_00000008 = _DAT_00000008 + 1;
  }
  else {
    raw_icmp_error(param_1,bVar1,param_2);
    if ((*(int *)(&DAT_c0802868 + (short)(ushort)bVar1 * 4) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(&DAT_c0802868 + (short)(ushort)bVar1 * 4) + 8),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not emulate address calculation at 0xc0676bfa */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return;
    }
  }
  return;
}
