// 功能：发送 Tail Loss Probe 探测：选择队列中最后可重传的 skb，必要时拆分或直接重传，更新在途与重传计数后重启 RTO。
// 名称：tcp_send_loss_probe
// 地址：0xc0669848
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_loss_probe(int param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte in_Q;
  undefined8 uVar12;

  uVar12 = tcp_current_mss();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  uVar6 = (uint)uVar12;
  iVar3 = *(int *)(param_1 + 0x194);
  if (iVar3 == 0) {
    piVar7 = *(int **)(param_1 + 0xd8);
    if (piVar7 == (int *)(param_1 + 0xd4)) goto LAB_c0669920;
LAB_c0669882:
    if (piVar7 == (int *)0x0) {
LAB_c0669920:
      if ((*(int *)(param_1 + 0x438) != 0) && (DAT_c083482a == '\0')) {
        DAT_c083482a = '\x01';
        warn_slowpath_fmt("net/ipv4/tcp_output.c",0x945,
                          "invalid inflight: %u state %u cwnd %u mss %d\n",*(int *)(param_1 + 0x438)
                          ,*(undefined1 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x470),uVar6);
      }
      *(undefined1 *)(param_1 + 0x2d6) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x408) != 0) goto LAB_c06698e6;
    uVar12 = skb_still_in_host_queue(param_1,piVar7);
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) goto LAB_c06698e6;
    uVar4 = (uint)*(ushort *)(piVar7 + 8);
    if (uVar4 == 0) {
      warn_slowpath_null("net/ipv4/tcp_output.c",0x954);
      iVar2 = extraout_r1_01;
      goto LAB_c06698e6;
    }
    cVar10 = uVar4 != 0;
    cVar11 = SBORROW4(uVar4,1);
    if (uVar4 != 1) {
      uVar5 = piVar7[0x15];
      uVar4 = uVar6 * (uVar4 - 1);
      cVar10 = uVar4 <= uVar5;
      cVar11 = SBORROW4(uVar5,uVar4);
      if (uVar4 < uVar5) {
        uVar12 = tcp_fragment(param_1,piVar7,uVar4,uVar6,0x2080020);
        iVar2 = (int)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_c06698e6;
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)(param_1 + 0xd4)) {
LAB_c0669930:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0669930);
          (*pcVar1)();
        }
        if (piVar7 != (int *)0x0) {
          cVar10 = true;
          cVar11 = false;
          if (*(short *)(piVar7 + 8) != 0) goto LAB_c06698ac;
        }
        warn_slowpath_null("net/ipv4/tcp_output.c",0x95e);
        iVar2 = extraout_r1_00;
        goto LAB_c06698e6;
      }
    }
LAB_c06698ac:
    cVar9 = '\0';
    cVar8 = '\0';
    uVar12 = __tcp_retransmit_skb(param_1,piVar7,1);
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) goto LAB_c06698e6;
    *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(param_1 + 900);
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x1c);
    if (uVar6 < *(uint *)(iVar3 + 0x54)) {
      iVar2 = uVar6 + *(int *)(iVar3 + 0x18);
    }
    if ((*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) - iVar2 < 0) {
      piVar7 = *(int **)(iVar3 + 4);
      if (piVar7 == (int *)(param_1 + 0xd4)) goto LAB_c0669930;
      goto LAB_c0669882;
    }
    uVar4 = *(uint *)(param_1 + 0x438);
    tcp_write_xmit(param_1,uVar6,1,2,0x2080020);
    uVar6 = *(uint *)(param_1 + 0x438);
    cVar11 = SBORROW4(uVar4,uVar6);
    cVar8 = (int)(uVar4 - uVar6) < 0;
    cVar9 = uVar4 == uVar6;
    cVar10 = '\0';
    iVar2 = extraout_r1;
    if (uVar6 <= uVar4) goto LAB_c06698e6;
  }
  iVar2 = (uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar10 << 2 | cVar11 << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  iRam000000c4 = iRam000000c4 + 1;
  *(undefined1 *)(param_1 + 0x2d6) = 0;
LAB_c06698e6:
  tcp_rearm_rto(param_1,iVar2);
  return;
}
