// 功能：处理已建链子套接字的入包：调用 tcp_rcv_state_process 推进状态，若子套接字被占用则加入 backlog 延迟处理，否则直接返回并在需要时通知监听 socket。
// 名称：tcp_child_process
// 地址：0xc066de7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_child_process(int param_1,_STACK *param_2,char **param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  _STACK *p_Var7;
  undefined4 uVar8;

  cVar1 = *(char *)((int)&param_2->comp + 2);
  uVar5 = (uint)*(ushort *)(param_3[0x28] + 4);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  param_2[0x2c].num = param_2[0x2c].num + uVar5;
  if ((char *)((uint)((byte)param_3[0x29][*(ushort *)((int)param_3 + 0x96) + 0xc] >> 4) * 4) <
      param_3[0x15]) {
    param_2[0x2c].data = (char **)(uVar5 + (int)param_2[0x2c].data);
  }
  if (param_2[5].num_alloc == 0) {
    uVar8 = tcp_rcv_state_process(param_2,param_3,param_3,0,param_4);
    if ((cVar1 == '\x03') && (*(char *)((int)&param_2->comp + 2) != '\x03')) {
      (**(code **)(param_1 + 0x1a8))(param_1);
    }
  }
  else {
    if (((int)param_3[0x12] << 0x1f < 0) &&
       (pcVar6 = (char *)((uint)param_3[0x12] & 0xfffffffe), pcVar6 != (char *)0x0)) {
      if ((int)((uint)*(ushort *)(pcVar6 + 0x30) << 0x1b) < 0) {
        piVar3 = (int *)(pcVar6 + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          if (iVar4 == 0) goto LAB_c066df72;
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        *piVar3 = iVar4 + 1;
LAB_c066df72:
        if (iVar4 == 0) {
          pcVar6 = (char *)0x0;
        }
      }
      else {
        piVar3 = (int *)(pcVar6 + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar2 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar2);
        *piVar3 = *piVar3 + 1;
      }
      param_3[0x12] = pcVar6;
    }
    if ((undefined4 *)param_2[7].sorted == (undefined4 *)0x0) {
      param_2[7].data = param_3;
    }
    else {
      *(undefined4 *)param_2[7].sorted = param_3;
    }
    param_2[7].sorted = (int)param_3;
    uVar8 = 0;
    *param_3 = (char *)0x0;
  }
  p_Var7 = param_2 + 5;
  HintPreloadData(p_Var7);
  do {
    ExclusiveAccess(p_Var7);
    iVar4 = p_Var7->num + -1;
    bVar2 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar2);
  p_Var7->num = iVar4;
  if (iVar4 == 0) {
    sk_free(param_2);
    return uVar8;
  }
  return uVar8;
}
