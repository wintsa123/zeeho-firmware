// 功能：停止监听并清理全部请求队列：摘除监听哈希、释放 SYN 队列与 accept 队列中的请求套接字，等待进行中的连接结束。
// 名称：inet_csk_listen_stop
// 地址：0xc065b368
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_listen_stop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  _STACK *p_Var2;
  _STACK *p_Var3;
  int iVar4;
  int iVar5;
  _STACK *p_Var6;
  int *piVar7;
  int iVar8;
  _STACK *p_Var9;
  uint uVar10;
  undefined4 uStack_28;

  uVar10 = (uint)&uStack_28 & 0xffffe000;
  uStack_28 = param_4;
  while( true ) {
    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
    iVar8 = *(int *)(param_1 + 0x270);
    if (iVar8 == 0) break;
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
    iVar5 = *(int *)(iVar8 + 0x70);
    *(int *)(param_1 + 0x270) = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x274) = 0;
    }
    __local_bh_enable_ip(0xc065b550,0x200);
    p_Var3 = *(_STACK **)(iVar8 + 0x98);
    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 0x200;
    if (p_Var3[5].num_alloc != 0) {
      warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x35b);
    }
    p_Var9 = p_Var3 + 5;
    HintPreloadData(p_Var9);
    do {
      ExclusiveAccess(p_Var9);
      bVar1 = (bool)hasExclusiveAccess(p_Var9);
    } while (!bVar1);
    p_Var9->num = p_Var9->num + 1;
    inet_child_forget(param_1,iVar8,p_Var3);
    piVar7 = (int *)(iVar8 + 100);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      if ((*(int *)(iVar8 + 100) != 0) && (DAT_c0834821 == '\0')) {
        DAT_c0834821 = '\x01';
        warn_slowpath_null("include/net/request_sock.h",0x6f);
      }
      (**(code **)(*(int *)(iVar8 + 0x94) + 0x1c))(iVar8);
      p_Var2 = *(_STACK **)(iVar8 + 0x50);
      if (p_Var2 != (_STACK *)0x0) {
        p_Var6 = p_Var2 + 5;
        HintPreloadData(p_Var6);
        do {
          ExclusiveAccess(p_Var6);
          iVar5 = p_Var6->num + -1;
          bVar1 = (bool)hasExclusiveAccess(p_Var6);
        } while (!bVar1);
        p_Var6->num = iVar5;
        if (iVar5 == 0) {
          sk_free(p_Var2);
        }
      }
      kfree(*(undefined4 *)(iVar8 + 0x9c));
      kmem_cache_free(*(undefined4 *)(*(int *)(iVar8 + 0x94) + 8),iVar8);
    }
    __local_bh_enable_ip(0xc065b44c,0x200);
    HintPreloadData(p_Var9);
    do {
      ExclusiveAccess(p_Var9);
      iVar8 = p_Var9->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var9);
    } while (!bVar1);
    p_Var9->num = iVar8;
    if (iVar8 == 0) {
      sk_free(p_Var3);
    }
    _cond_resched();
  }
  __local_bh_enable_ip(0xc065b550,0x200);
  if (*(int *)(param_1 + 0x278) != 0) {
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    iVar8 = *(int *)(param_1 + 0x278);
    *(undefined4 *)(param_1 + 0x278) = 0;
    __local_bh_enable_ip(0xc065b49a,0x200);
    while (iVar5 = iVar8, iVar5 != 0) {
      iVar8 = *(int *)(iVar5 + 0x70);
      piVar7 = (int *)(iVar5 + 100);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        if ((*(int *)(iVar5 + 100) != 0) && (DAT_c0834821 == '\0')) {
          DAT_c0834821 = '\x01';
          warn_slowpath_null("include/net/request_sock.h",0x6f);
        }
        (**(code **)(*(int *)(iVar5 + 0x94) + 0x1c))(iVar5);
        p_Var3 = *(_STACK **)(iVar5 + 0x50);
        if (p_Var3 != (_STACK *)0x0) {
          p_Var9 = p_Var3 + 5;
          HintPreloadData(p_Var9);
          do {
            ExclusiveAccess(p_Var9);
            iVar4 = p_Var9->num + -1;
            bVar1 = (bool)hasExclusiveAccess(p_Var9);
          } while (!bVar1);
          p_Var9->num = iVar4;
          if (iVar4 == 0) {
            sk_free(p_Var3);
          }
        }
        kfree(*(undefined4 *)(iVar5 + 0x9c));
        kmem_cache_free(*(undefined4 *)(*(int *)(iVar5 + 0x94) + 8),iVar5);
      }
    }
  }
  if ((*(int *)(param_1 + 0x134) == 0) || (DAT_c0834822 != '\0')) {
    return;
  }
  DAT_c0834822 = 1;
  warn_slowpath_null("net/ipv4/inet_connection_sock.c",0x372,1,uStack_28);
  return;
}
