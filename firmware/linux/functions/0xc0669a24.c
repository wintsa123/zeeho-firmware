// 功能：按拥塞控制允许的数量从重传队列重发丢失数据，处理重传 skb 的拆分、计数与定时器，必要时继续发送新数据。
// 名称：tcp_xmit_retransmit_queue.part.0
// 地址：0xc0669a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_xmit_retransmit_queue_part_0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iStack_34;

  if (*(int *)(param_1 + 0x4c8) == 0) {
    *(undefined4 *)(param_1 + 0x534) = *(undefined4 *)(param_1 + 0x398);
  }
  piVar9 = *(int **)(param_1 + 0x4d8);
  if (piVar9 == (int *)0x0) {
    iStack_34 = *(int *)(param_1 + 0x398);
    piVar9 = *(int **)(param_1 + 0xd4);
    if ((int *)(param_1 + 0xd4) == piVar9) {
      piVar9 = (int *)0x0;
    }
  }
  else {
    iStack_34 = piVar9[7];
    if (*(int *)(param_1 + 0x534) - piVar9[7] < 0) {
      iStack_34 = *(int *)(param_1 + 0x534);
    }
  }
  piVar12 = (int *)(param_1 + 0xd4);
  uVar2 = tcp_current_mss(param_1);
  iVar3 = tcp_tso_segs(param_1,uVar2);
  if (piVar12 != piVar9) {
    bVar10 = false;
    piVar11 = (int *)0x0;
    while (*(int **)(param_1 + 0x194) != piVar9) {
      if (piVar11 == (int *)0x0) {
        *(int **)(param_1 + 0x4d8) = piVar9;
      }
      iVar5 = *(int *)(param_1 + 0x4cc);
      iVar13 = ((*(int *)(param_1 + 0x4c8) + *(int *)(param_1 + 0x470) + iVar5) -
               *(int *)(param_1 + 0x438)) - *(int *)(param_1 + 0x43c);
      if (iVar13 < 1) {
        return;
      }
      bVar1 = *(byte *)((int)piVar9 + 0x25);
      if (bVar10) {
LAB_c0669ba6:
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0x398);
        }
        else if (*(int *)(param_1 + 0x52c) == 0) {
          iVar5 = *(int *)(param_1 + 900);
        }
        else {
          iVar5 = *(int *)(*(int *)(param_1 + 0x52c) + 0x18);
        }
        if (-1 < piVar9[6] - iVar5) {
          return;
        }
        bVar10 = true;
        iVar5 = 0x2e;
LAB_c0669aba:
        if ((bVar1 & 3) == 0) {
          uVar6 = *(uint *)(param_1 + 0xec) >> 10;
          if (uVar6 < (uint)(piVar9[0x2b] << 1)) {
            uVar6 = piVar9[0x2b] << 1;
          }
          uVar4 = 0x40000;
          if (uVar6 < 0x40001) {
            uVar4 = uVar6;
          }
          if (uVar4 * 2 < *(uint *)(param_1 + 200)) {
            disableIRQinterrupts();
            *(uint *)(param_1 + 0x3b8) = *(uint *)(param_1 + 0x3b8) | 1;
            if (uVar4 << 1 < *(uint *)(param_1 + 200)) {
              return;
            }
          }
          iVar7 = iVar3;
          if (iVar13 <= iVar3) {
            iVar7 = iVar13;
          }
          iVar13 = tcp_retransmit_skb(param_1,piVar9,iVar7);
          if (iVar13 != 0) {
            return;
          }
          disableIRQinterrupts();
          *(uint *)(iVar5 * 4) = *(int *)(iVar5 * 4) + (uint)*(ushort *)(piVar9 + 8);
          if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) != 0) {
            *(uint *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) + (uint)*(ushort *)(piVar9 + 8);
          }
          piVar8 = *(int **)(param_1 + 0xd4);
          if (piVar12 == piVar8) {
            piVar8 = (int *)0x0;
          }
          if (piVar9 == piVar8) {
            *(undefined1 *)(param_1 + 0x2d6) = 1;
            if (*(uint *)(param_1 + 0x2c0) < 0x2ee1) {
              iVar5 = *(uint *)(param_1 + 0x2c0) - 30000;
            }
            else {
              iVar5 = -18000;
            }
            *(int *)(param_1 + 0x28c) = iVar5;
            sk_reset_timer(param_1,param_1 + 0x290);
          }
        }
      }
      else {
        if (-1 < piVar9[6] - *(int *)(param_1 + 0x534)) {
          *(int *)(param_1 + 0x534) = iStack_34;
          if ((*(byte *)(param_1 + 0x2d4) & 0x3f) != 3) {
            return;
          }
          if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
            return;
          }
          iVar5 = tcp_may_send_now(param_1);
          if (iVar5 != 0) {
            return;
          }
          if (piVar11 == (int *)0x0) {
            iVar5 = *(int *)(param_1 + 0x4cc);
          }
          else {
            iVar5 = *(int *)(param_1 + 0x4cc);
            piVar9 = piVar11;
            piVar11 = (int *)0x0;
          }
          goto LAB_c0669ba6;
        }
        if ((int)((uint)bVar1 << 0x1d) < 0) {
          iStack_34 = piVar9[7];
          if ((*(byte *)(param_1 + 0x2d4) & 0x3f) == 4) {
            iVar5 = 0x2f;
          }
          else {
            iVar5 = 0x2d;
          }
          goto LAB_c0669aba;
        }
        if ((piVar11 == (int *)0x0) && ((bVar1 & 3) == 0)) {
          piVar11 = piVar9;
        }
      }
      piVar9 = (int *)*piVar9;
      if (piVar12 == piVar9) {
        return;
      }
    }
  }
  return;
}
