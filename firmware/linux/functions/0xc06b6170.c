// 功能：处理IPv6 ICMP错误报文：查已建立套接字或时间等待，转换ICMPv6错误码，处理软错误、PMTU下降、连接重置/端口不可达，更新错误队列并唤醒等待进程。
// 名称：tcp_v6_err
// 地址：0xc06b6170
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_v6_err(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               uint param_6)

{
  _STACK *p_Var1;
  int extraout_r2;
  int *piVar2;
  uint uVar3;
  int iVar4;
  _func_290 *p_Var5;
  _func_290 *p_Var6;
  code *pcVar7;
  _STACK *p_Var8;
  int iVar9;
  bool bVar10;
  char **ppcStack_24;

  iVar9 = *(int *)(param_1 + 0xa8);
  p_Var1 = (_STACK *)
           __inet6_lookup_established
                     (&DAT_c082e2c8,&DAT_c084d184,iVar9 + 0x18,*(undefined2 *)(iVar9 + param_5 + 2),
                      iVar9 + 8,
                      *(ushort *)(iVar9 + param_5) << 8 | *(ushort *)(iVar9 + param_5) >> 8,
                      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0));
  if (p_Var1 == (_STACK *)0x0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
    if (iVar9 != 0) {
      piVar2 = (int *)(*(int *)(iVar9 + 0x164) + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar10 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar10);
      *piVar2 = *piVar2 + 1;
    }
    _DAT_00000008 = _DAT_00000008 + 1;
    return;
  }
  if (*(char *)((int)&p_Var1->comp + 2) == '\x06') {
    inet_twsk_put();
    return;
  }
  uVar3 = *(uint *)(iVar9 + param_5 + 4);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  iVar9 = icmpv6_err_convert(param_3,param_4,&ppcStack_24);
  if (*(char *)((int)&p_Var1->comp + 2) == '\f') {
    tcp_req_err(p_Var1,uVar3,iVar9 != 0);
    return;
  }
  iVar4 = p_Var1[5].num_alloc;
  bVar10 = iVar4 != 0;
  iVar9 = extraout_r2;
  if (bVar10 && param_3 != 2) {
    iVar9 = 0;
    iVar4 = _DAT_00000024 + 1;
  }
  if (bVar10 && param_3 != 2) {
    *(int *)(iVar9 + 0x24) = iVar4;
  }
  if (*(char *)((int)&p_Var1->comp + 2) != '\a') {
    p_Var5 = (_func_290 *)0x0;
    if ((1 << *(sbyte *)((int)&p_Var1->comp + 2) & 0xffffefbfU) != 0) {
      p_Var5 = p_Var1[0x16].comp;
    }
    if ((byte)*(code *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 7) <
        (byte)p_Var5[0x40]) {
      _DAT_00000134 = _DAT_00000134 + 1;
    }
    else {
      p_Var5 = p_Var1[0x46].comp;
      if (p_Var5 == (_func_290 *)0x0) {
        iVar9 = p_Var1[0x2e].num;
      }
      else {
        iVar9 = *(int *)(p_Var5 + 0xd4);
      }
      if ((*(char *)((int)&p_Var1->comp + 2) == '\n') ||
         (uVar3 - iVar9 <= (uint)(p_Var1[0x2d].num - iVar9))) {
        p_Var6 = (_func_290 *)0x0;
        if ((1 << (uint)*(byte *)((int)&p_Var1->comp + 2) & 0xffffefbfU) != 0) {
          p_Var6 = p_Var1[0x16].comp;
        }
        if (param_3 == 0x89) {
          if ((p_Var1[5].num_alloc == 0) &&
             (iVar9 = __sk_dst_check(p_Var1,*(undefined4 *)(p_Var6 + 0x48)), iVar9 != 0)) {
            (**(code **)(*(int *)(iVar9 + 0x10) + 0x30))(iVar9,p_Var1,param_1);
          }
        }
        else if (param_3 == 2) {
          if (*(char *)((int)&p_Var1->comp + 2) != '\n') {
            p_Var5 = (_func_290 *)0x0;
            if ((1 << *(sbyte *)((int)&p_Var1->comp + 2) & 0xffffefbfU) != 0) {
              p_Var5 = p_Var1[0x16].comp;
            }
            if (((byte)p_Var5[0x3e] & 0x38) != 0x20) {
              p_Var5 = (_func_290 *)0x0;
              if ((1 << *(sbyte *)((int)&p_Var1->comp + 2) & 0xffffefbfU) != 0) {
                p_Var5 = p_Var1[0x16].comp;
              }
              if (((byte)p_Var5[0x3e] & 0x38) != 0x28) {
                iVar9 = p_Var1[5].num_alloc;
                p_Var1[0x46].sorted =
                     param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8
                     | param_6 >> 0x18;
                if (iVar9 == 0) {
                  if (-1 < (0x480 >> *(sbyte *)((int)&p_Var1->comp + 2)) << 0x1f) {
                    tcp_v6_mtu_reduced_part_0(p_Var1);
                  }
                }
                else {
                  disableIRQinterrupts();
                  uVar3 = p_Var1[0x2f].num_alloc;
                  p_Var1[0x2f].num_alloc = uVar3 | 0x20;
                  p_Var8 = p_Var1 + 5;
                  if ((uVar3 & 0x20) == 0) {
                    HintPreloadData(p_Var8);
                    do {
                      ExclusiveAccess(p_Var8);
                      bVar10 = (bool)hasExclusiveAccess(p_Var8);
                    } while (!bVar10);
                    p_Var8->num = p_Var8->num + 1;
                  }
                }
              }
            }
          }
        }
        else {
          if ((*(byte *)((int)&p_Var1->comp + 2) - 2 < 2) &&
             ((p_Var5 == (_func_290 *)0x0 || (*(int *)(p_Var5 + 0x98) != 0)))) {
            if (p_Var1[5].num_alloc == 0) {
              pcVar7 = (code *)p_Var1[0x15].num_alloc;
              p_Var1[0xf].num = (int)ppcStack_24;
              (*pcVar7)(p_Var1);
              tcp_done(p_Var1);
              goto LAB_c06b629a;
            }
          }
          else if ((p_Var1[5].num_alloc == 0) && ((int)((uint)(byte)p_Var6[0x3e] << 0x1f) < 0)) {
            pcVar7 = (code *)p_Var1[0x15].num_alloc;
            p_Var1[0xf].num = (int)ppcStack_24;
            (*pcVar7)(p_Var1);
            goto LAB_c06b629a;
          }
          p_Var1[0xf].data = ppcStack_24;
        }
      }
      else {
        iRam00000020 = iRam00000020 + 1;
      }
    }
  }
LAB_c06b629a:
  p_Var8 = p_Var1 + 5;
  HintPreloadData(p_Var8);
  do {
    ExclusiveAccess(p_Var8);
    iVar9 = p_Var8->num + -1;
    bVar10 = (bool)hasExclusiveAccess(p_Var8);
  } while (!bVar10);
  p_Var8->num = iVar9;
  if (iVar9 == 0) {
    sk_free(p_Var1);
    return;
  }
  return;
}
