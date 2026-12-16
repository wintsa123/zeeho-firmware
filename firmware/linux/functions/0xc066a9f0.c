// 功能：TCP 重传核心定时器：检查超时重传次数与 SYN 重传，进入丢失状态并重传队列；处理快速打开缓存、零窗口探测、资源不足与超时终止，并重设写定时器。
// 名称：tcp_retransmit_timer
// 地址：0xc066a9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066ad40) */
/* WARNING: Removing unreachable block (ram,0xc066af16) */
/* WARNING: Removing unreachable block (ram,0xc066af38) */
/* WARNING: Removing unreachable block (ram,0xc066af3a) */
/* WARNING: Removing unreachable block (ram,0xc066af3e) */
/* WARNING: Removing unreachable block (ram,0xc066af40) */
/* WARNING: Removing unreachable block (ram,0xc066af44) */
/* WARNING: Removing unreachable block (ram,0xc066af46) */
/* WARNING: Removing unreachable block (ram,0xc066ad4a) */

void tcp_retransmit_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  byte in_Q;
  ulonglong uVar12;

  iVar10 = *(int *)(param_1 + 0x588);
  if (iVar10 != 0) {
    if (((*(char *)(param_1 + 0x12) != '\x03') && (*(char *)(param_1 + 0x12) != '\x04')) &&
       (DAT_c083482b == '\0')) {
      DAT_c083482b = '\x01';
      warn_slowpath_null("net/ipv4/tcp_timer.c",0x1b0);
      iVar10 = *(int *)(param_1 + 0x588);
    }
    bVar6 = *(byte *)(param_1 + 0x2d8);
    if (bVar6 == 0) {
      bVar6 = 1;
    }
    (**(code **)(*(int *)(iVar10 + 0x94) + 0x20))(iVar10);
    if (*(byte *)(iVar10 + 0x77) >> 1 < bVar6) {
      inet_rtx_syn_ack(param_1,iVar10);
      *(char *)(iVar10 + 0x77) = *(char *)(iVar10 + 0x77) + '\x02';
      *(char *)(param_1 + 0x2d5) = *(char *)(param_1 + 0x2d5) + '\x01';
      bVar6 = *(byte *)(iVar10 + 0x77);
      *(undefined1 *)(param_1 + 0x2d6) = 1;
      uVar7 = 100 << (uint)(bVar6 >> 1);
      if (uVar7 < 0x2ee1) {
        iVar10 = uVar7 - 30000;
      }
      else {
        iVar10 = -18000;
      }
      goto LAB_c066aa7e;
    }
    goto LAB_c066aaee;
  }
  if (*(int *)(param_1 + 0x438) == 0) {
    return;
  }
  iVar10 = param_1 + 0xd4;
  if (iVar10 == *(int *)(param_1 + 0xd4)) {
    warn_slowpath_null("net/ipv4/tcp_timer.c",0x1bb);
  }
  *(undefined4 *)(param_1 + 0x408) = 0;
  if (((*(int *)(param_1 + 0x3dc) == 0) && (-1 < *(int *)(param_1 + 0x50) << 0x1f)) &&
     ((0xc >> *(sbyte *)(param_1 + 0x12) & 1U) == 0)) {
    if (12000 < -*(int *)(param_1 + 0x3a0) - 30000U) goto LAB_c066aaee;
    tcp_enter_loss(param_1);
    iVar5 = *(int *)(param_1 + 0xd4);
    if (iVar10 == iVar5) {
      iVar5 = 0;
    }
    tcp_retransmit_skb(param_1,iVar5,1);
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    dst_release(uVar2);
    goto LAB_c066abee;
  }
  iRam000000c0 = iRam000000c0 + 1;
  if ((0xc >> *(sbyte *)(param_1 + 0x12) & 1U) == 0) {
    uVar12 = retransmits_timed_out(param_1,0,0,0);
    if ((int)uVar12 == 0) {
      if (*(int *)(param_1 + 0x9c) != 0) {
        iVar5 = prandom_u32();
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        *(int *)(param_1 + 0x9c) = iVar5;
      }
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0x405) << 0x1b) < 0) {
        uVar12 = (ulonglong)(uint)*(ushort *)(param_1 + 0x46a);
        bVar11 = *(int *)(param_1 + 0x394) == 0;
        if (*(int *)(param_1 + 0x394) == 0) {
          bVar11 = *(uint *)(param_1 + 0x390) <= (uint)*(ushort *)(param_1 + 0x46a);
        }
        if (bVar11) {
          uVar12 = tcp_fastopen_cache_set(param_1,0,0,1,0);
          if (*(char *)(param_1 + 0x2d5) == '\0') {
            uVar12 = CONCAT44((uint)(in_Q | 0xc) << 0x1b,(int)uVar12);
            disableIRQinterrupts();
            iRam0000016c = iRam0000016c + 1;
          }
        }
      }
      iVar5 = *(int *)(param_1 + 0xc4);
      if (*(int *)(param_1 + 0x9c) != 0) {
        iVar1 = prandom_u32((int)uVar12,(int)(uVar12 >> 0x20));
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x9c) = iVar1;
      }
      if (((iVar5 != 0) &&
          (pcVar8 = *(code **)(*(int *)(iVar5 + 0x10) + 0x24), pcVar8 != (code *)0x0)) &&
         (iVar1 = (*pcVar8)(iVar5), iVar5 != iVar1)) {
        *(int *)(param_1 + 0xc4) = iVar1;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      }
    }
    uVar7 = *(uint *)(param_1 + 0x50) & 1;
    if (uVar7 == 0) {
      cVar4 = '\0';
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x2c0);
      cVar4 = '\0';
      if (*(int *)(param_1 + 0x130) == 0) {
        if (uVar3 < 12000) {
          uVar7 = 1;
          cVar4 = '\b';
        }
        else if (11999 < uVar3) goto LAB_c066aef2;
      }
      else if (uVar3 < 12000) {
        cVar4 = '\b';
      }
      else {
LAB_c066aef2:
        cVar4 = '\0';
        uVar7 = retransmits_timed_out(param_1,0,0);
        uVar7 = (uVar7 ^ 1) & 0xff;
      }
      iVar5 = tcp_out_of_resources(param_1,uVar7);
      if (iVar5 != 0) {
        return;
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x304);
    uVar9 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x2d5) == '\0') {
      if (((*(byte *)(param_1 + 0x405) & 6) == 0) && (*(int *)(param_1 + 0x9c) != 0)) {
        iVar5 = prandom_u32();
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        *(int *)(param_1 + 0x9c) = iVar5;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc4);
      if (*(int *)(param_1 + 0x9c) != 0) {
        iVar1 = prandom_u32();
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x9c) = iVar1;
      }
      if (((iVar5 != 0) &&
          (pcVar8 = *(code **)(*(int *)(iVar5 + 0x10) + 0x24), pcVar8 != (code *)0x0)) &&
         (iVar1 = (*pcVar8)(iVar5), iVar5 != iVar1)) {
        *(int *)(param_1 + 0xc4) = iVar1;
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      }
      bVar6 = *(byte *)(param_1 + 0x405);
      if ((bVar6 & 6) != 0) {
        tcp_fastopen_cache_set(param_1,0,0,1,0);
        bVar6 = *(byte *)(param_1 + 0x405);
      }
      if (((int)((uint)bVar6 << 0x1e) < 0) && (*(char *)(param_1 + 0x2d5) == '\x01')) {
        disableIRQinterrupts();
        iRam0000016c = iRam0000016c + 1;
      }
    }
    cVar4 = *(char *)(param_1 + 0x2d8);
    if (cVar4 == '\0') {
      cVar4 = '\0';
    }
    uVar9 = 1;
    uVar2 = 0;
  }
  iVar5 = retransmits_timed_out(param_1,cVar4,uVar2,uVar9);
  if (iVar5 != 0) {
LAB_c066aaee:
    tcp_write_err(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x2d5) == '\0') {
    bVar6 = *(byte *)(param_1 + 0x2d4) & 0x3f;
    if (bVar6 == 3) {
      if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
        iVar5 = 0x33;
      }
      else {
        iVar5 = 0x34;
      }
    }
    else if (bVar6 == 4) {
      iVar5 = 0x2c;
    }
    else {
      if ((bVar6 != 1) && (*(int *)(param_1 + 0x4cc) == 0)) goto LAB_c066abb6;
      if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
        iVar5 = 0x2a;
      }
      else {
        iVar5 = 0x2b;
      }
    }
    *(int *)(iVar5 * 4) = *(int *)(iVar5 * 4) + 1;
  }
LAB_c066abb6:
  tcp_enter_loss(param_1);
  iVar5 = *(int *)(param_1 + 0xd4);
  if (iVar10 == iVar5) {
    iVar5 = 0;
  }
  iVar10 = tcp_retransmit_skb(param_1,iVar5,1);
  if (0 < iVar10) {
    if (*(char *)(param_1 + 0x2d5) == '\0') {
      *(undefined1 *)(param_1 + 0x2d5) = 1;
    }
    *(undefined1 *)(param_1 + 0x2d6) = 1;
    if (*(uint *)(param_1 + 0x2c0) < 0x33) {
      iVar10 = *(uint *)(param_1 + 0x2c0) - 30000;
    }
    else {
      iVar10 = -0x74fe;
    }
LAB_c066aa7e:
    *(int *)(param_1 + 0x28c) = iVar10;
    sk_reset_timer(param_1,param_1 + 0x290);
    return;
  }
  *(char *)(param_1 + 0x2d7) = *(char *)(param_1 + 0x2d7) + '\x01';
  *(char *)(param_1 + 0x2d5) = *(char *)(param_1 + 0x2d5) + '\x01';
LAB_c066abee:
  if ((((*(char *)(param_1 + 0x12) == '\x01') &&
       ((int)((uint)*(byte *)(param_1 + 0x403) << 0x1b) < 0)) && (*(uint *)(param_1 + 0x438) < 4))
     && ((*(uint *)(param_1 + 0x46c) < 0x7fffffff && (*(byte *)(param_1 + 0x2d5) < 7)))) {
    *(undefined1 *)(param_1 + 0x2d7) = 0;
    uVar3 = __usecs_to_jiffies(*(int *)(param_1 + 0x418) + (*(uint *)(param_1 + 0x40c) >> 3));
    uVar7 = 12000;
    if (uVar3 < 0x2ee1) {
      uVar7 = uVar3;
    }
    *(uint *)(param_1 + 0x2c0) = uVar7;
  }
  else {
    uVar7 = *(int *)(param_1 + 0x2c0) << 1;
    if (11999 < uVar7) {
      uVar7 = 12000;
    }
    *(uint *)(param_1 + 0x2c0) = uVar7;
  }
  *(undefined1 *)(param_1 + 0x2d6) = 1;
  *(uint *)(param_1 + 0x28c) = uVar7 - 30000;
  sk_reset_timer(param_1,param_1 + 0x290);
  iVar10 = retransmits_timed_out(param_1,1,0);
  if (iVar10 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  dst_release(uVar2);
  return;
}
