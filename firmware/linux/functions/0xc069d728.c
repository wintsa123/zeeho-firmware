// 功能：调整接口路由器请求（RS）定时器的到期时间，用 mod_timer 重新设定 rs_timer，避免重复重武装导致发送紊乱。
// 名称：addrconf_mod_rs_timer
// 地址：0xc069d728
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_mod_rs_timer(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x170) == 0) {
    piVar2 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  mod_timer(param_1 + 0x16c,param_2 + -30000);
  return;
}
