// 功能：把请求套接字加入 ehash 并启动 SYN-ACK 重传定时器，设置超时后退值并挂接 request_sock 的 timer。
// 名称：inet_csk_reqsk_queue_hash_add
// 地址：0xc065b004
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_reqsk_queue_hash_add(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;

  *(undefined4 *)(param_2 + 0x98) = 0;
  *(ushort *)(param_2 + 0x76) = *(ushort *)(param_2 + 0x76) & 0x100;
  init_timer_key(param_2 + 0x7c,0x100000,0,0);
  *(int *)(param_2 + 0x8c) = param_2;
  *(undefined4 *)(param_2 + 0x88) = 0xc065b8c9;
  mod_timer(param_2 + 0x7c,param_3 + -30000);
  inet_ehash_insert(param_2,0);
  piVar2 = (int *)(param_1 + 0x26c);
  *(undefined4 *)(param_2 + 100) = 3;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  piVar2 = (int *)(param_1 + 0x268);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
