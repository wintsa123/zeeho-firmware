// 功能：unix 顺序包发送：清 sk_err，要求已连接状态(1)后转 unix_dgram_sendmsg，否则 -ENOTCONN。
// 名称：unix_seqpacket_sendmsg
// 地址：0xc0696ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_seqpacket_sendmsg(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 300) != 0) {
    piVar3 = (int *)(iVar2 + 300);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 0;
    if (iVar4 != 0) {
      return -iVar4;
    }
  }
  if (*(char *)(iVar2 + 0x12) != '\x01') {
    return -0x6b;
  }
  if (*(int *)(param_2 + 4) != 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  iVar2 = unix_dgram_sendmsg();
  return iVar2;
}
