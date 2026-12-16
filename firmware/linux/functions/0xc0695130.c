// 功能：关闭 unix 套接字方向：设置 RCV_SHUTDOWN/SEND_SHUTDOWN，唤醒等待者并触发异步通知。
// 名称：unix_shutdown
// 地址：0xc0695130
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_shutdown(int param_1,uint param_2)

{
  bool bVar1;
  _STACK *p_Var2;
  _STACK *p_Var3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0x14);
  if (param_2 < 3) {
    param_2 = param_2 + 1;
    p_Var3 = *(_STACK **)(iVar5 + 0x1ec);
    *(byte *)(iVar5 + 0x17e) = *(byte *)(iVar5 + 0x17e) | (byte)param_2;
    if (p_Var3 != (_STACK *)0x0) {
      p_Var2 = p_Var3 + 5;
      HintPreloadData(p_Var2);
      do {
        ExclusiveAccess(p_Var2);
        bVar1 = (bool)hasExclusiveAccess(p_Var2);
      } while (!bVar1);
      p_Var2->num = p_Var2->num + 1;
    }
    (**(code **)(iVar5 + 0x1a4))(iVar5);
    if (p_Var3 != (_STACK *)0x0) {
      if ((*(ushort *)(iVar5 + 0xe2) & 0xfffb) == 1) {
        uVar6 = 0;
        if ((param_2 & 1) != 0) {
          uVar6 = 2;
        }
        if ((int)(param_2 * 0x40000000) < 0) {
          uVar6 = uVar6 | 1;
        }
        *(byte *)((int)&p_Var3[0x13].num + 2) = *(byte *)((int)&p_Var3[0x13].num + 2) | (byte)uVar6;
        (*(code *)p_Var3[0x15].num)(p_Var3);
        if (uVar6 == 3) {
          if (p_Var3[4].num << 0xe < 0) {
            sock_wake_async(p_Var3[9].num,1,0x20006);
          }
        }
        else if (((int)(uVar6 << 0x1f) < 0) && (p_Var3[4].num << 0xe < 0)) {
          sock_wake_async(p_Var3[9].num,1,0x20001);
        }
      }
      p_Var2 = p_Var3 + 5;
      HintPreloadData(p_Var2);
      do {
        ExclusiveAccess(p_Var2);
        iVar5 = p_Var2->num + -1;
        bVar1 = (bool)hasExclusiveAccess(p_Var2);
      } while (!bVar1);
      p_Var2->num = iVar5;
      if (iVar5 == 0) {
        sk_free(p_Var3);
        return 0;
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
