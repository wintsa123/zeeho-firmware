// 功能：从重传队列头部开始将超过丢包阈值的 skb 标记为 LOST，必要时调用 tcp_fragment 拆分跨越丢失边界的 skb。
// 名称：tcp_mark_head_lost
// 地址：0xc065fb5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_mark_head_lost(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
    iVar8 = *(int *)(param_1 + 0x53c);
  }
  else {
    iVar8 = *(int *)(param_1 + 900);
  }
  if (*(uint *)(param_1 + 0x438) < param_2) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x8e3);
  }
  piVar5 = *(int **)(param_1 + 0x4d4);
  if (piVar5 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0xd4);
    if (piVar6 == (int *)(param_1 + 0xd4)) {
      uVar7 = 0;
      goto LAB_c065fb9c;
    }
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x530);
    if ((param_3 != 0) &&
       (*(int **)(param_1 + 0xd4) == (int *)(param_1 + 0xd4) || piVar5 != *(int **)(param_1 + 0xd4))
       ) {
      return;
    }
LAB_c065fb9c:
    piVar6 = piVar5;
    if (piVar5 == (int *)(param_1 + 0xd4)) goto LAB_c065fc28;
  }
  while (*(int **)(param_1 + 0x194) != piVar6) {
    *(int **)(param_1 + 0x4d4) = piVar6;
    *(uint *)(param_1 + 0x530) = uVar7;
    if (iVar8 - piVar6[7] < 0) break;
    bVar3 = *(byte *)(param_1 + 0x464) >> 4;
    uVar4 = (uint)bVar3;
    uVar2 = (uVar4 & 3) >> 1;
    if (uVar4 == 0) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      uVar2 = (uint)*(byte *)((int)piVar6 + 0x25);
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar7 = uVar7 + *(ushort *)(piVar6 + 8);
        if ((int)param_2 < (int)uVar7) break;
      }
      else if ((int)param_2 < (int)uVar7) break;
    }
    else if ((int)param_2 < (int)(*(ushort *)(piVar6 + 8) + uVar7)) {
      if (uVar4 != 0 && (bVar3 & 2) == 0) break;
      uVar2 = (uint)*(byte *)((int)piVar6 + 0x25);
      uVar4 = uVar2 & 1;
      if ((int)param_2 <= (int)uVar7) {
        uVar4 = 1;
      }
      if (uVar4 != 0) break;
      uVar4 = (uint)*(ushort *)((int)piVar6 + 0x22) * (param_2 - uVar7);
      uVar7 = param_2;
      if (uVar4 < (uint)piVar6[0x15]) {
        iVar1 = tcp_fragment(param_1,piVar6,uVar4,(uint)*(ushort *)((int)piVar6 + 0x22),0x2080020);
        if (iVar1 < 0) break;
        uVar2 = (uint)*(byte *)((int)piVar6 + 0x25);
      }
    }
    else {
      uVar2 = (uint)*(byte *)((int)piVar6 + 0x25);
      uVar7 = *(ushort *)(piVar6 + 8) + uVar7;
    }
    if ((uVar2 & 5) == 0) {
      tcp_verify_retransmit_hint(param_1,piVar6);
      *(uint *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + (uint)*(ushort *)(piVar6 + 8);
      bVar3 = *(byte *)((int)piVar6 + 0x25);
      if ((-1 < (int)((uint)bVar3 << 0x1d)) || ((bVar3 & 6) == 6)) {
        *(uint *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + (uint)*(ushort *)(piVar6 + 8);
        bVar3 = *(byte *)((int)piVar6 + 0x25);
      }
      *(byte *)((int)piVar6 + 0x25) = bVar3 | 4;
    }
    if ((param_3 != 0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)(param_1 + 0xd4))) break;
  }
LAB_c065fc28:
  if (*(uint *)(param_1 + 0x438) < (uint)(*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8))) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x913);
    return;
  }
  return;
}
