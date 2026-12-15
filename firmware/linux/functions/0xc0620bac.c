// 功能：流式 socket 等待连接建立：检查 socket 错误与连接状态（非 SYN_SENT/SYN_RECV 返回 -EPIPE），处理超时与信号后释放锁睡眠等待可写事件，再重新加锁；返回 0 或错误码。
// 名称：sk_stream_wait_connect
// 地址：0xc0620bac
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_stream_wait_connect(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 ***pppuStack_24;

  piVar4 = (int *)(param_1 + 300);
  iVar2 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  uStack_34 = 0;
  uStack_2c = 0xc043a2f9;
  pppuStack_28 = &pppuStack_28;
  iVar3 = *(int *)(param_1 + 300);
  iStack_30 = iVar2;
  pppuStack_24 = pppuStack_28;
  while( true ) {
    if (iVar3 != 0) {
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar3 != 0) {
        return -iVar3;
      }
    }
    if ((-0xd >> *(sbyte *)(param_1 + 0x12)) << 0x1f < 0) {
      return -0x20;
    }
    if (*param_2 == 0) break;
    if (**(int **)(iVar2 + 4) << 0x1f < 0) {
      if (*param_2 == 0x7fffffff) {
        iVar2 = -0x200;
      }
      else {
        iVar2 = -4;
      }
      return iVar2;
    }
    prepare_to_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_34,1);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    release_sock(param_1);
    if ((*(int *)(param_1 + 300) != 0) || ((-0x103 >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0))
    {
      iVar3 = schedule_timeout(*param_2);
      *param_2 = iVar3;
    }
    lock_sock_nested(param_1,0);
    if ((*(int *)(param_1 + 300) == 0) && ((-0x103 >> (uint)*(byte *)(param_1 + 0x12) & 1U) == 0)) {
      finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_34);
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
      return 0;
    }
    finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_34);
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
    iVar3 = *(int *)(param_1 + 300);
  }
  return -0xb;
}
