// 功能：unix 数据报发送：解析地址与 SCM，查找对端，处理非阻塞/断开/缓冲满，入队或返回错误。
// 名称：unix_dgram_sendmsg
// 地址：0xc0696ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

_func_290 * unix_dgram_sendmsg(int param_1,int *param_2,_func_290 *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  _func_290 *p_Var5;
  _STACK *p_Var6;
  int iVar7;
  _STACK *p_Var8;
  code *pcVar9;
  uint uVar10;
  _STACK *p_Var11;
  int iVar12;
  _func_290 **pp_Stack_70;
  undefined4 uStack_6c;
  int iStack_68;
  _func_290 *p_Stack_64;
  _func_290 *p_Stack_60;
  _func_290 *p_Stack_5c;
  int iStack_58;
  _STACK *p_Stack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  _func_290 *p_Stack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  p_Var11 = *(_STACK **)(param_1 + 0x14);
  iVar12 = *param_2;
  wait_for_unix_gc();
  __memzero(&uStack_3c,0x14);
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  if ((param_2[9] != 0) &&
     (p_Var5 = (_func_290 *)__scm_send(param_1,param_2,&uStack_3c), (int)p_Var5 < 0)) {
    return p_Var5;
  }
  p_Stack_44 = (_func_290 *)0xffffffa1;
  if ((param_2[10] & 1U) == 0) {
    if (param_2[1] == 0) {
      p_Stack_44 = (_func_290 *)0xffffff95;
      p_Var8 = (_STACK *)p_Var11[0x18].num_alloc;
      if (p_Var8 != (_STACK *)0x0) {
        p_Var6 = p_Var8 + 5;
        HintPreloadData(p_Var6);
        do {
          ExclusiveAccess(p_Var6);
          bVar2 = (bool)hasExclusiveAccess(p_Var6);
        } while (!bVar2);
        p_Var6->num = p_Var6->num + 1;
      }
      if (p_Var8 == (_STACK *)0x0) goto LAB_c0696b44;
      iVar12 = 0;
      p_Var5 = (_func_290 *)0x0;
    }
    else {
      p_Var5 = (_func_290 *)unix_mkname(iVar12,param_2[1],&uStack_40);
      p_Stack_44 = p_Var5;
      if ((int)p_Var5 < 0) goto LAB_c0696b44;
      p_Var8 = (_STACK *)0x0;
    }
    if ((((-1 < *(int *)(param_1 + 8) << 0x1c) || (p_Var11[0x16].comp != (_func_290 *)0x0)) ||
        (p_Stack_44 = (_func_290 *)unix_autobind(param_1), p_Stack_44 == (_func_290 *)0x0)) &&
       (p_Stack_44 = (_func_290 *)0xffffffa6, param_3 <= (_func_290 *)(p_Var11[10].sorted - 0x20U)))
    {
      if (param_3 < (_func_290 *)0x3f41) {
        uVar10 = 0;
        p_Stack_64 = param_3;
      }
      else {
        pcVar9 = param_3 + -0x3f40;
        if ((code *)0x10fff < pcVar9) {
          pcVar9 = (code *)0x11000;
        }
        uVar10 = (uint)(pcVar9 + 0xfff) & 0xfffff000;
        p_Stack_64 = param_3 + -uVar10;
      }
      uStack_6c = 3;
      pp_Stack_70 = &p_Stack_44;
      iVar3 = sock_alloc_send_pskb(p_Var11,p_Stack_64,uVar10,param_2[10] & 0x40);
      if (iVar3 != 0) {
        iStack_68 = iVar3;
        p_Stack_60 = (_func_290 *)unix_scm_to_skb(&uStack_3c,iVar3,1);
        p_Stack_44 = p_Stack_60;
        if (-1 < (int)p_Stack_60) {
          skb_put(iStack_68,p_Stack_64);
          *(_func_290 **)(iStack_68 + 0x54) = param_3;
          *(uint *)(iStack_68 + 0x58) = uVar10;
          p_Stack_44 = (_func_290 *)skb_copy_datagram_from_iter(iStack_68,0,param_2 + 2,param_3);
          if (p_Stack_44 == (_func_290 *)0x0) {
            if (param_2[10] << 0x19 < 0) {
              p_Stack_64 = (_func_290 *)0x0;
            }
            else {
              p_Stack_64 = p_Var11[0x10].comp;
            }
            p_Stack_44 = (_func_290 *)0x0;
            p_Stack_5c = param_3;
LAB_c0696c40:
            if (p_Var8 == (_STACK *)0x0) goto LAB_c0696da6;
LAB_c0696c46:
            iVar3 = sk_filter_trim_cap(p_Var8,iStack_68,1);
            if (-1 < iVar3) {
              iVar3 = 0;
              iStack_58 = 2;
              while( true ) {
                p_Var6 = (_STACK *)p_Var8[0x18].num_alloc;
                p_Stack_44 = (_func_290 *)0xffffffff;
                if (p_Var6 != (_STACK *)0x0 && p_Var11 != p_Var6) goto LAB_c0696d1a;
                if (p_Var8[4].num << 0x1f < 0) break;
                bVar1 = *(byte *)((int)&p_Var8[0x13].num + 2);
                p_Stack_44 = (_func_290 *)0xffffffe0;
                if ((bVar1 & 1) != 0) goto LAB_c0696d1a;
                if (*(short *)((int)&p_Var11[0xb].data + 2) != 5) {
                  p_Stack_44 = (_func_290 *)(bVar1 & 1);
                }
                if ((p_Var8 == p_Var11 || p_Var11 == p_Var6) ||
                   ((uint)p_Var8[6].num_alloc <= (uint)p_Var8[0xf].num_alloc)) {
LAB_c0696ca6:
                  if (p_Var8[4].num << 0x14 < 0) {
                    ktime_get_with_offset(&uStack_50,0);
                    *(undefined4 *)(iStack_68 + 8) = uStack_50;
                    *(undefined4 *)(iStack_68 + 0xc) = uStack_4c;
                  }
                  p_Var5 = p_Stack_60;
                  uVar4 = maybe_add_creds(iStack_68,param_1,p_Var8);
                  skb_queue_tail(&p_Var8[6].data,uVar4);
                  if ((int)(uint)(byte)p_Var8[0x19].sorted < (int)(p_Var5 + 1)) {
                    *(char *)&p_Var8[0x19].sorted = (char)(p_Var5 + 1);
                  }
                  (*(code *)p_Var8[0x15].data)(p_Var8);
                  p_Var11 = p_Var8 + 5;
                  HintPreloadData(p_Var11);
                  do {
                    ExclusiveAccess(p_Var11);
                    iVar12 = p_Var11->num + -1;
                    bVar2 = (bool)hasExclusiveAccess(p_Var11);
                  } while (!bVar2);
                  p_Var11->num = iVar12;
                  if (iVar12 == 0) {
                    sk_free(p_Var8);
                  }
                  put_pid(uStack_3c);
                  uStack_3c = 0;
                  if (iStack_38 == 0) {
                    return param_3;
                  }
                  __scm_destroy(&uStack_3c);
                  return param_3;
                }
                if (p_Stack_64 != (_func_290 *)0x0) {
                  p_Stack_64 = (_func_290 *)unix_wait_for_peer(p_Var8);
                  p_Stack_44 = (_func_290 *)0xfffffe00;
                  if (p_Stack_64 != (_func_290 *)0x7fffffff) {
                    p_Stack_44 = (_func_290 *)0xfffffffc;
                  }
                  if (-1 < **(int **)(*(int *)(((uint)&pp_Stack_70 & 0xffffe000) + 0xc) + 4) << 0x1f
                     ) goto LAB_c0696c40;
                  goto LAB_c0696d1a;
                }
                if (((_STACK *)p_Var11[0x18].num_alloc != p_Var8) ||
                   (iVar3 = unix_dgram_peer_wake_me(p_Var11,p_Var8), iVar3 != 0)) {
                  p_Stack_44 = (_func_290 *)0xfffffff5;
                  goto LAB_c0696d1a;
                }
                iVar3 = 1;
                if (iStack_58 == 1) goto LAB_c0696ca6;
                iStack_58 = 1;
              }
              p_Var6 = p_Var8 + 5;
              HintPreloadData(p_Var6);
              do {
                ExclusiveAccess(p_Var6);
                iVar7 = p_Var6->num + -1;
                bVar2 = (bool)hasExclusiveAccess(p_Var6);
              } while (!bVar2);
              p_Var6->num = iVar7;
              if (iVar7 == 0) {
                iStack_58 = iVar3;
                p_Stack_54 = p_Var6;
                sk_free(p_Var8);
                p_Var6 = p_Stack_54;
              }
              p_Stack_44 = (_func_290 *)0x0;
              if ((_STACK *)p_Var11[0x18].num_alloc == p_Var8) {
                p_Var11[0x18].num_alloc = 0;
                unix_dgram_peer_wake_disconnect_wakeup(p_Var11,p_Var8);
                unix_dgram_disconnected(p_Var11,p_Var8);
                HintPreloadData(p_Var6);
                do {
                  ExclusiveAccess(p_Var6);
                  iVar12 = p_Var6->num + -1;
                  bVar2 = (bool)hasExclusiveAccess(p_Var6);
                } while (!bVar2);
                p_Var6->num = iVar12;
                if (iVar12 == 0) {
                  sk_free(p_Var8);
                }
                p_Stack_44 = (_func_290 *)0xffffff91;
                kfree_skb(iStack_68);
                goto LAB_c0696b44;
              }
LAB_c0696da6:
              p_Stack_44 = (_func_290 *)0xffffff98;
              if (iVar12 != 0) goto code_r0xc0696db2;
              goto LAB_c0696dcc;
            }
            p_Stack_44 = p_Stack_5c;
          }
        }
LAB_c0696d1a:
        kfree_skb(iStack_68);
      }
    }
    if (p_Var8 != (_STACK *)0x0) {
      p_Var11 = p_Var8 + 5;
      HintPreloadData(p_Var11);
      do {
        ExclusiveAccess(p_Var11);
        iVar12 = p_Var11->num + -1;
        bVar2 = (bool)hasExclusiveAccess(p_Var11);
      } while (!bVar2);
      p_Var11->num = iVar12;
      if (iVar12 == 0) {
        sk_free(p_Var8);
      }
    }
  }
LAB_c0696b44:
  put_pid(uStack_3c);
  uStack_3c = 0;
  if (iStack_38 != 0) {
    __scm_destroy(&uStack_3c);
  }
  return p_Stack_44;
code_r0xc0696db2:
  pp_Stack_70 = &p_Stack_44;
  p_Var8 = (_STACK *)
           unix_find_other_constprop_0
                     (iVar12,p_Var5,*(undefined2 *)((int)&p_Var11[0xb].data + 2),uStack_40);
  if (p_Var8 == (_STACK *)0x0) {
LAB_c0696dcc:
    kfree_skb(iStack_68);
    goto LAB_c0696b44;
  }
  goto LAB_c0696c46;
}
