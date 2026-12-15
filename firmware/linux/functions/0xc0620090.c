// 功能：等待 socket 接收更多数据包：在 sk_sleep 上挂 exclusive 等待项，循环检查接收队列、错误、shutdown 和信号状态，schedule_timeout 睡眠并按超时参数更新剩余时间；返回错误码或 -EAGAIN。
// 名称：__skb_wait_for_more_packets
// 地址：0xc0620090
// 组件：Linux
// 反编译器：Ghidra 12.2

int __skb_wait_for_more_packets(int param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 ***pppuStack_24;

  uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  pppuStack_28 = &pppuStack_28;
  uStack_34 = 0;
  uStack_2c = 0xc0620075;
  pppuStack_24 = pppuStack_28;
  prepare_to_wait_exclusive(*(undefined4 *)(param_1 + 0xb4),&uStack_34,1);
  if (*(int *)(param_1 + 300) == 0) {
LAB_c06200d4:
    if (param_4 != *(int *)(param_1 + 0x80)) {
      iVar4 = 0;
      goto LAB_c06200e0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f) < 0) {
      iVar4 = 1;
      *param_2 = 0;
      goto LAB_c06200e0;
    }
    if ((((*(ushort *)(param_1 + 0xe2) & 0xfffb) == 1) && (*(char *)(param_1 + 0x12) != '\x01')) &&
       (*(char *)(param_1 + 0x12) != '\n')) {
      iVar4 = -0x6b;
    }
    else {
      if ((**(uint **)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 4) & 1) == 0) {
        iVar2 = schedule_timeout(*param_3);
        *param_3 = iVar2;
        iVar4 = 0;
        goto LAB_c06200e0;
      }
      iVar4 = -0x200;
      if (*param_3 != 0x7fffffff) {
        iVar4 = -4;
      }
    }
  }
  else {
    piVar3 = (int *)(param_1 + 300);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 0;
    iVar4 = -iVar2;
    if (iVar2 == 0) goto LAB_c06200d4;
  }
  *param_2 = iVar4;
LAB_c06200e0:
  finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_34);
  return iVar4;
}
