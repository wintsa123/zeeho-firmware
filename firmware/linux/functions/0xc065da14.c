// 功能：TCP recvmsg 主实现：加锁后从接收队列读取数据到用户 iovec，处理 MSG_PEEK/OOB/WAITALL/DONTWAIT、窗口和紧急数据，循环等待并最终清理 rbuf。
// 名称：tcp_recvmsg
// 地址：0xc065da14
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_recvmsg(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iStack_38 = param_2;
  if ((int)(param_5 << 0x12) < 0) {
    uVar12 = inet_recv_error();
    return uVar12;
  }
  if (((((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xa0) != 0)) &&
       (-1 < *(int *)((uint)&iStack_68 & 0xffffe000) << 0x1e)) &&
      ((-1 < **(int **)(((int *)((uint)&iStack_68 & 0xffffe000))[3] + 4) << 0x1f &&
       (*(int *)(param_1 + 0x7c) == param_1 + 0x7c)))) && (*(char *)(param_1 + 0x12) == '\x01')) {
    sk_busy_loop(param_1,param_4);
  }
  lock_sock_nested(param_1,0);
  if (*(char *)(param_1 + 0x12) == '\n') {
LAB_c065df98:
    uVar12 = 0xffffff95;
    goto LAB_c065df9c;
  }
  if (param_4 == 0) {
    aiStack_2c[0] = *(int *)(param_1 + 0x14c);
    if ((param_5 & 1) == 0) goto LAB_c065da80;
LAB_c065ddfc:
    uVar12 = param_5 & 1;
    if (-1 < *(int *)(param_1 + 0x50) << 0x1d) {
      uVar1 = *(ushort *)(param_1 + 0x448);
      if ((uVar1 & 0xfbff) != 0) {
        if ((*(char *)(param_1 + 0x12) != '\a') || (*(int *)(param_1 + 0x50) << 0x1e < 0)) {
          if ((uVar1 & 0x100) == 0) {
            if (*(char *)(param_1 + 0x12) == '\a') {
              uVar12 = uVar1 & 0x100;
            }
            else if ((*(byte *)(param_1 + 0x17e) & 1) == 0) {
              uVar12 = 0xfffffff5;
            }
            else {
              uVar12 = 0;
            }
          }
          else {
            iStack_30 = CONCAT31(iStack_30._1_3_,(char)uVar1);
            if (-1 < (int)(param_5 << 0x1e)) {
              *(undefined2 *)(param_1 + 0x448) = 0x400;
            }
            uVar3 = *(uint *)(iStack_38 + 0x28);
            *(uint *)(iStack_38 + 0x28) = uVar3 | 1;
            if ((int)param_3 < 1) {
              *(uint *)(iStack_38 + 0x28) = uVar3 | 0x21;
              uVar12 = param_3;
            }
            else if ((-1 < (int)(param_5 << 0x1a)) &&
                    (iVar7 = copy_to_iter(&iStack_30,1,iStack_38 + 8), iVar7 != 1)) {
              uVar12 = 0xfffffff2;
            }
          }
          goto LAB_c065df9c;
        }
        goto LAB_c065df98;
      }
    }
LAB_c065e026:
    uVar12 = 0xffffffea;
LAB_c065df9c:
    release_sock(param_1);
    return uVar12;
  }
  aiStack_2c[0] = 0;
  if ((param_5 & 1) != 0) goto LAB_c065ddfc;
LAB_c065da80:
  uVar12 = param_5 & 1;
  if ((*(byte *)(param_1 + 0x403) & 0x40) == 0) {
    if ((param_5 & 2) != 0) goto LAB_c065de50;
    piVar11 = (int *)(param_1 + 0x37c);
  }
  else {
    if ((param_5 & 2) == 0) {
      uVar12 = 0xffffffff;
      goto LAB_c065df9c;
    }
    if (*(char *)(param_1 + 0x404) == '\x02') {
      piVar11 = (int *)(param_1 + 0xd4);
      piVar4 = (int *)*piVar11;
      if (piVar11 != piVar4) {
        iVar7 = iStack_38 + 8;
        do {
          uVar3 = skb_copy_datagram_iter(piVar4,0,iVar7,piVar4[0x15]);
          if (uVar3 != 0) {
            uVar12 = uVar3;
            break;
          }
          piVar9 = piVar4 + 0x15;
          piVar4 = (int *)*piVar4;
          uVar12 = uVar12 + *piVar9;
        } while (piVar11 != piVar4);
      }
      goto LAB_c065df9c;
    }
    if (*(char *)(param_1 + 0x404) == '\0') goto LAB_c065e026;
LAB_c065de50:
    piVar11 = &iStack_30;
    iStack_30 = *(int *)(param_1 + 0x37c);
  }
  uStack_50 = param_3;
  if ((-1 < (int)(param_5 << 0x17)) &&
     (uStack_50 = *(uint *)(param_1 + 0x114), (int)param_3 <= (int)*(uint *)(param_1 + 0x114))) {
    uStack_50 = param_3;
  }
  uVar3 = param_5 & 2;
  uStack_44 = (uint)&iStack_68 & 0xffffe000;
  if (uStack_50 == 0) {
    uStack_50 = 1;
  }
  piStack_40 = &DAT_c0802d34;
  iStack_34 = 0;
  puStack_3c = &DAT_c0802c6c;
  iStack_48 = 0;
  uStack_54 = param_3;
  do {
    if ((*(short *)(param_1 + 0x448) != 0) && (*(int *)(param_1 + 0x550) == *piVar11)) {
      if (uVar12 != 0) {
LAB_c065dbac:
        uVar13 = uStack_54;
        goto LAB_c065dbb0;
      }
      if (-1 < **(int **)(*(int *)(uStack_44 + 0xc) + 4) << 0x1f) goto LAB_c065daf0;
      if (aiStack_2c[0] == 0) {
        uVar12 = 0xfffffff5;
        if (iStack_48 == 0) goto LAB_c065dc04;
        uVar12 = 0xfffffff5;
        if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
        goto LAB_c065deb0;
      }
LAB_c065dfe8:
      if (aiStack_2c[0] != 0x7fffffff) {
        uVar12 = 0xfffffffc;
        if (iStack_48 == 0) goto LAB_c065dc04;
        uVar12 = 0xfffffffc;
        if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
        goto LAB_c065deb0;
      }
      if (iStack_48 != 0) {
        uVar12 = 0xfffffe00;
        if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
        goto LAB_c065deb0;
      }
      uVar12 = 0xfffffe00;
      goto LAB_c065dc04;
    }
LAB_c065daf0:
    piVar4 = *(int **)(param_1 + 0x80);
    piVar9 = (int *)(param_1 + 0x7c);
    if (piVar9 == piVar4) {
      piVar4 = (int *)0x0;
    }
    if (piVar9 != *(int **)(param_1 + 0x7c)) {
      piVar4 = *(int **)(param_1 + 0x7c);
      iStack_4c = param_1;
      while( true ) {
        param_1 = iStack_4c;
        uVar13 = *piVar11 - piVar4[6];
        if ((int)uVar13 < 0) break;
        if ((int)((uint)*(byte *)(piVar4 + 9) << 0x1e) < 0) {
          if (*(char *)(puStack_3c + 9) == '\0') {
            *(undefined1 *)(puStack_3c + 9) = 1;
            printk(&DAT_c0786a4c,"tcp_recvmsg");
          }
          uVar5 = piVar4[0x15];
          uVar13 = uVar13 - 1;
          if (uVar5 <= uVar13) goto LAB_c065db24;
LAB_c065dc32:
          param_1 = iStack_4c;
          uVar10 = uVar5 - uVar13;
          if (uStack_54 <= uVar5 - uVar13) {
            uVar10 = uStack_54;
          }
          uVar5 = uVar10;
          if (*(short *)(iStack_4c + 0x448) == 0) {
LAB_c065dc7c:
            if ((-1 < (int)(param_5 << 0x1a)) &&
               (iVar7 = skb_copy_datagram_iter(piVar4,uVar13,iStack_38 + 8,uVar5), iVar7 != 0)) {
              uVar13 = uStack_54;
              if (uVar12 != 0) goto LAB_c065dbb0;
              uVar12 = 0xfffffff2;
              if (iStack_48 == 0) goto LAB_c065dc04;
              uVar12 = 0xfffffff2;
              if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
              goto LAB_c065deb0;
            }
            uVar12 = uVar12 + uVar5;
            *piVar11 = *piVar11 + uVar5;
            uStack_54 = uStack_54 - uVar5;
            tcp_rcv_space_adjust(param_1);
            uVar13 = uVar13 + uVar5;
          }
          else {
            uVar8 = *(int *)(iStack_4c + 0x550) - *piVar11;
            if (uVar10 <= uVar8) goto LAB_c065dc7c;
            if (uVar8 != 0) {
              uVar5 = uVar8;
              goto LAB_c065dc7c;
            }
            if (*(int *)(iStack_4c + 0x50) << 0x1d < 0) goto LAB_c065dc7c;
            uVar13 = uVar13 + 1;
            iStack_34 = iStack_34 + 1;
            *piVar11 = *piVar11 + 1;
            uVar5 = uVar10 - 1;
            if (uVar10 - 1 != 0) goto LAB_c065dc7c;
          }
          if ((((*(short *)(param_1 + 0x448) != 0) &&
               (*(int *)(param_1 + 0x550) - *(int *)(param_1 + 0x37c) < 0)) &&
              (*(undefined2 *)(param_1 + 0x448) = 0, *(int *)(param_1 + 0x4dc) == 0)) &&
             ((*(int *)(param_1 + 0x4b8) != 0 &&
              (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0xac))))) {
            uVar5 = *(uint *)(param_1 + 0x3dc) >> (*(byte *)(param_1 + 0x465) & 0xf);
            *(uint *)(param_1 + 0x364) =
                 uVar5 << 0x18 | ((uVar5 & 0xff00) >> 8) << 0x10 |
                 ((uVar5 & 0xff0000 | 0x100000) >> 0x10) << 8 |
                 (uVar5 | (uint)*(ushort *)(param_1 + 0x360) << 0x1a) >> 0x18;
          }
          if (uVar13 < (uint)piVar4[0x15]) goto LAB_c065dde0;
          if ((int)((uint)*(byte *)(piVar4 + 9) << 0x1f) < 0) {
LAB_c065ded0:
            uVar13 = uStack_54;
            *piVar11 = *piVar11 + 1;
            if (uVar3 == 0) {
              *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
              iVar7 = *piVar4;
              piVar11 = (int *)piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
              *(int **)(iVar7 + 4) = piVar11;
              *piVar11 = iVar7;
              __kfree_skb(piVar4);
            }
            goto LAB_c065dbb0;
          }
          if (uVar3 == 0) {
            *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
            iVar7 = *piVar4;
            piVar9 = (int *)piVar4[1];
            *piVar4 = 0;
            piVar4[1] = 0;
            *(int **)(iVar7 + 4) = piVar9;
            *piVar9 = iVar7;
            __kfree_skb(piVar4);
          }
          goto LAB_c065dde0;
        }
        uVar5 = piVar4[0x15];
        if (uVar13 < uVar5) goto LAB_c065dc32;
LAB_c065db24:
        param_1 = iStack_4c;
        if ((int)((uint)*(byte *)(piVar4 + 9) << 0x1f) < 0) goto LAB_c065ded0;
        if (uVar3 == 0) {
          uStack_64 = *(undefined4 *)(iStack_4c + 0x378);
          uStack_60 = param_5;
          iStack_68 = piVar4[6];
          warn_slowpath_fmt("net/ipv4/tcp.c",0x6b1,
                            "TCP recvmsg seq # bug 2: copied %X, seq %X, rcvnxt %X, fl %X\n",
                            *piVar11);
          piVar6 = (int *)*piVar4;
          param_1 = iStack_4c;
        }
        else {
          piVar6 = (int *)*piVar4;
        }
        iStack_4c = param_1;
        if (piVar9 == piVar6) goto LAB_c065db72;
        piVar4 = piVar6;
      }
      uStack_64 = *(undefined4 *)(iStack_4c + 0x378);
      uStack_60 = param_5;
      iStack_68 = piVar4[6];
      warn_slowpath_fmt("net/ipv4/tcp.c",0x6a2,
                        "TCP recvmsg seq # bug: copied %X, seq %X, rcvnxt %X, fl %X\n");
    }
LAB_c065db72:
    if (((int)uStack_50 <= (int)uVar12) && (*(int *)(param_1 + 0x94) == 0)) goto LAB_c065dbac;
    if (uVar12 == 0) {
      if (*(int *)(param_1 + 0x50) << 0x1e < 0) goto LAB_c065dbac;
      uVar13 = uStack_54;
      if (*(int *)(param_1 + 300) != 0) {
        piVar11 = (int *)(param_1 + 300);
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = 0;
        uVar12 = -iVar7;
        goto LAB_c065dbb0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f) < 0) goto LAB_c065dbac;
      if (*(char *)(param_1 + 0x12) != '\a') {
        if (aiStack_2c[0] != 0) {
          if (**(int **)(*(int *)(uStack_44 + 0xc) + 4) << 0x1f < 0) goto LAB_c065dfe8;
          goto LAB_c065dd60;
        }
        uVar12 = 0xfffffff5;
        goto LAB_c065dbb0;
      }
      if (-1 < *(int *)(param_1 + 0x50) << 0x1e) {
        uVar12 = 0xffffff95;
        if (iStack_48 == 0) goto LAB_c065dc04;
        uVar12 = 0xffffff95;
        if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
        goto LAB_c065deb0;
      }
      if (iStack_48 == 0) goto LAB_c065dc04;
      if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dbfa;
      goto LAB_c065deb0;
    }
    if ((((*(int *)(param_1 + 300) != 0) || (*(char *)(param_1 + 0x12) == '\a')) ||
        ((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f) < 0)) ||
       ((aiStack_2c[0] == 0 || (**(int **)(*(int *)(uStack_44 + 0xc) + 4) << 0x1f < 0))))
    goto LAB_c065dbac;
LAB_c065dd60:
    tcp_cleanup_rbuf(param_1,uVar12);
    if ((*piStack_40 == 0) && (*(int *)(param_1 + 0x3c8) == iStack_48)) {
      if (iStack_48 == 0) {
        if ((param_5 & 0x22) == 0) {
          iStack_48 = *(int *)(uStack_44 + 0xc);
          *(int *)(param_1 + 0x3cc) = iStack_38;
          *(int *)(param_1 + 0x3c8) = iStack_48;
          *(uint *)(param_1 + 0x3d4) = uStack_54;
          if (*(int *)(param_1 + 0x378) != *(int *)(param_1 + 0x37c)) goto LAB_c065e09c;
        }
        else {
          *(uint *)(param_1 + 0x3d4) = uStack_54;
        }
      }
      else {
        *(uint *)(param_1 + 0x3d4) = uStack_54;
        if ((*(int *)(param_1 + 0x37c) != *(int *)(param_1 + 0x378)) && ((param_5 & 0x22) == 0)) {
LAB_c065e09c:
          warn_slowpath_null("net/ipv4/tcp.c",0x6f0);
        }
      }
      if (*(int *)(param_1 + 0x3bc) == param_1 + 0x3bc) goto LAB_c065dd7a;
LAB_c065df0e:
      tcp_prequeue_process(param_1);
      iVar7 = uStack_54 - *(uint *)(param_1 + 0x3d4);
      if (iVar7 != 0) {
        disableIRQinterrupts();
        iRam00000060 = iRam00000060 + iVar7;
        uVar12 = uVar12 + iVar7;
        uStack_54 = *(uint *)(param_1 + 0x3d4);
      }
    }
    else {
LAB_c065dd7a:
      if ((int)uVar12 < (int)uStack_50) {
        sk_wait_data(param_1,aiStack_2c,piVar4);
      }
      else {
        release_sock(param_1);
        lock_sock_nested(param_1,0);
      }
      if (iStack_48 != 0) {
        iVar7 = uStack_54 - *(uint *)(param_1 + 0x3d4);
        if (iVar7 != 0) {
          disableIRQinterrupts();
          iRam0000005c = iRam0000005c + iVar7;
          uVar12 = uVar12 + iVar7;
          uStack_54 = *(uint *)(param_1 + 0x3d4);
        }
        if ((*(int *)(param_1 + 0x378) == *(int *)(param_1 + 0x37c)) &&
           (*(int *)(param_1 + 0x3bc) != param_1 + 0x3bc)) goto LAB_c065df0e;
      }
    }
    if ((uVar3 != 0) && ((iStack_30 - iStack_34) - uVar12 != *(int *)(param_1 + 0x37c))) {
      iStack_30 = *(int *)(param_1 + 0x37c);
    }
LAB_c065dde0:
  } while (uStack_54 != 0);
  uVar13 = uStack_54;
LAB_c065dbb0:
  if (iStack_48 != 0) {
    if (*(int *)(param_1 + 0x3bc) != param_1 + 0x3bc) {
      if ((int)uVar12 < 1) {
LAB_c065deb0:
        *(undefined4 *)(param_1 + 0x3d4) = 0;
        tcp_prequeue_process(param_1);
        *(undefined4 *)(param_1 + 0x3c8) = 0;
        *(undefined4 *)(param_1 + 0x3d4) = 0;
        goto LAB_c065dc04;
      }
      *(uint *)(param_1 + 0x3d4) = uVar13;
      tcp_prequeue_process(param_1);
      iVar7 = uVar13 - *(int *)(param_1 + 0x3d4);
      if (iVar7 != 0) {
        disableIRQinterrupts();
        iRam00000060 = iRam00000060 + iVar7;
        uVar12 = uVar12 + iVar7;
      }
    }
LAB_c065dbfa:
    *(undefined4 *)(param_1 + 0x3c8) = 0;
    *(undefined4 *)(param_1 + 0x3d4) = 0;
  }
LAB_c065dc04:
  tcp_cleanup_rbuf(param_1,uVar12);
  release_sock(param_1);
  return uVar12;
}
