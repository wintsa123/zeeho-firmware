// 功能：检查 TCP 内存分配失败是否因系统 OOM 或 socket 内存限制导致，并打印告警。
// 名称：tcp_check_oom
// 地址：0xc065efc0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tcp_check_oom(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x20);
  if (DAT_c0802cec < **(int **)(iVar3 + 0x88) << (param_2 & 0xff)) {
    if (*(uint *)(param_1 + 0xe4) < 0x1181) {
      iVar3 = net_ratelimit();
      if (iVar3 == 0) {
        return true;
      }
      printk(&DAT_c0786b34);
      return true;
    }
    bVar2 = *(int *)(*(int *)(iVar3 + 0x68) + 8) < **(int **)(iVar3 + 0x5c);
    iVar3 = net_ratelimit();
    if (iVar3 != 0) {
      printk(&DAT_c0786b34);
    }
    bVar1 = true;
  }
  else {
    if (*(uint *)(param_1 + 0xe4) < 0x1181) {
      return false;
    }
    bVar1 = false;
    if (*(int *)(*(int *)(iVar3 + 0x68) + 8) < **(int **)(iVar3 + 0x5c)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  if ((bVar2 != false) && (iVar3 = net_ratelimit(), bVar1 = bVar2, iVar3 != 0)) {
    printk(&DAT_c0786b58);
  }
  return bVar1;
}
