// 功能：销毁连接套接字：检查状态与排队请求，杀死发送队列、释放 xfrm 策略与 dst 资源，最后释放 sock 内存。
// 名称：inet_csk_destroy_sock
// 地址：0xc065b118
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_destroy_sock(_STACK *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  _STACK *p_Var4;
  undefined1 auStack_88 [128];

  if (*(char *)((int)&param_1->comp + 2) != '\a') {
    warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x2b9);
  }
  if (param_1[4].num << 0x1f < 0) {
    iVar3 = param_1[4].sorted;
  }
  else {
    warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x2ba);
    iVar3 = param_1[4].sorted;
  }
  if (iVar3 != 0) {
    warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x2bd);
  }
  if ((*(short *)((int)&param_1->num_alloc + 2) != 0) && (param_1[0x20].sorted == 0)) {
    warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x2c0);
  }
  (**(code **)(param_1[1].num_alloc + 0x18))(param_1);
  sk_stream_kill_queues(param_1);
  if (param_1[9].data == (char **)0x0) {
    iVar3 = param_1[9].sorted;
  }
  else {
    xfrm_policy_delete(param_1[9].data,3);
    iVar3 = param_1[9].sorted;
    param_1[9].data = (char **)0x0;
  }
  if (iVar3 != 0) {
    xfrm_policy_delete(iVar3,4);
    param_1[9].sorted = 0;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1[1].num_alloc + 0x88);
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  piVar2[1] = piVar2[1] + -1 + (uint)(iVar3 != 0);
  __local_bh_enable_ip(0xc065b158,0x200);
  p_Var4 = param_1 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar3 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar3;
  if (iVar3 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}
