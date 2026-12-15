// 功能：UDPv6 接收消息：从接收队列取 skb、处理错误与路径 MTU 队列、校验和并拷贝数据到用户空间，填写地址与控制信息。
// 名称：udpv6_recvmsg
// 地址：0xc06ac84c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0000000c : 0xc06acad0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint udpv6_recvmsg(int param_1,undefined4 *param_2,uint param_3,int param_4,uint param_5,
                  undefined4 *param_6)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  uint uVar17;
  uint in_cpsr;
  undefined8 uVar18;
  int iStack_34;
  uint uStack_30;
  uint auStack_2c [2];

  iVar14 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar14 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)(param_5 << 0x12) < 0) {
    uVar9 = ipv6_recv_error(param_1,param_2,param_3,param_6);
    return uVar9;
  }
  cVar2 = *(char *)(param_1 + 0x270);
  if ((*(int *)(iVar14 + 100) != 0) && ((int)((uint)*(byte *)(iVar14 + 0x3d) << 0x1b) < 0)) {
    uVar9 = ipv6_recv_rxpmtu(param_1,param_2,param_3,param_6);
    return uVar9;
  }
  if (param_4 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x40;
  }
joined_r0xc06ac8ac:
  uVar15 = 0;
  if ((param_5 & 2) != 0) {
    uVar15 = *(uint *)(param_1 + 0x198) & ~((int)*(uint *)(param_1 + 0x198) >> 0x1f);
  }
  uStack_30 = uVar15;
  iVar5 = __skb_recv_datagram(param_1,uVar9 | param_5,&iStack_34,&uStack_30,auStack_2c);
  if (iVar5 == 0) {
    return auStack_2c[0];
  }
  uVar17 = *(uint *)(iVar5 + 0x54);
  uVar10 = uVar17 - uStack_30;
  if (uVar10 < param_3) {
    sVar3 = *(short *)(iVar5 + 0x94);
    if (uVar17 <= uVar10) goto LAB_c06aca14;
LAB_c06ac8f2:
    bVar8 = *(byte *)(iVar5 + 0x65) & 3;
    if (((bVar8 == 1) || ((int)((uint)*(byte *)(iVar5 + 0x66) << 0x1d) < 0)) ||
       ((bVar8 == 3 &&
        (-1 < (int)((*(int *)(iVar5 + 0xa4) - *(int *)(iVar5 + 0xa8)) +
                   (uint)*(ushort *)(iVar5 + 0x6c)))))) goto LAB_c06ac90c;
    if (*(uint *)(iVar5 + 0x54) == (uint)*(ushort *)(iVar5 + 0x30)) {
      iVar11 = __skb_checksum_complete(iVar5);
    }
    else {
      iVar11 = __skb_checksum_complete_head();
    }
    if (iVar11 == 0) goto LAB_c06ac90c;
LAB_c06aca8a:
    iVar11 = lock_sock_fast(param_1);
    uVar18 = skb_kill_datagram(param_1,iVar5,param_5);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) {
      if (sVar3 == 8) {
        if (cVar2 == '\0') {
          disableIRQinterrupts();
          bVar8 = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                  ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                  (in_cpsr >> 0x1b & 1) != 0;
          disableIRQinterrupts();
          goto joined_r0xc06acce8;
        }
        disableIRQinterrupts();
        iRam0000001c = iRam0000001c + 1;
        iVar5 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                             ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                            (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
        in_cpsr = in_cpsr & 0xffffff00;
        goto joined_r0xc06acadc;
      }
      if (cVar2 != '\0') {
        disableIRQinterrupts();
        iRam0000001c = iRam0000001c + 1;
        iVar5 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                             ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                            (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
        in_cpsr = in_cpsr & 0xffffff00;
        goto joined_r0xc06acadc;
      }
      disableIRQinterrupts();
      bVar8 = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
              ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
              (in_cpsr >> 0x1b & 1) != 0;
      disableIRQinterrupts();
joined_r0xc06acce8:
      in_cpsr = in_cpsr & 0xffffff00;
      _DAT_0000000c = _DAT_0000000c + 1;
      iVar5 = (uint)bVar8 << 0x1b;
      iRam0000001c = iRam0000001c + 1;
      if (iVar11 == 0) goto LAB_c06acade;
LAB_c06acb82:
      release_sock(param_1,iVar5);
    }
    else {
joined_r0xc06acadc:
      if (iVar11 != 0) goto LAB_c06acb82;
LAB_c06acade:
      __local_bh_enable_ip(0xc06acade,0x200);
    }
    _cond_resched();
    param_2[10] = param_2[10] & 0xffffffdf;
    goto joined_r0xc06ac8ac;
  }
  uVar10 = param_3;
  if (param_3 < uVar17) {
    param_2[10] = param_2[10] | 0x20;
    sVar3 = *(short *)(iVar5 + 0x94);
    goto LAB_c06ac8f2;
  }
  sVar3 = *(short *)(iVar5 + 0x94);
LAB_c06aca14:
  if (*(char *)(iVar5 + 0x32) != '\0' || uVar15 != 0) goto LAB_c06ac8f2;
  bVar8 = *(byte *)(iVar5 + 0x65) & 3;
  if ((bVar8 != 1) && (uVar15 = *(byte *)(iVar5 + 0x66) & 4, (*(byte *)(iVar5 + 0x66) & 4) == 0)) {
    if ((bVar8 == 3) &&
       (-1 < (int)((*(int *)(iVar5 + 0xa4) - *(int *)(iVar5 + 0xa8)) +
                  (uint)*(ushort *)(iVar5 + 0x6c)))) goto LAB_c06ac90c;
    auStack_2c[0] = skb_copy_and_csum_datagram_msg(iVar5,uStack_30,param_2);
    if (auStack_2c[0] != 0xffffffea) {
      uVar15 = 0;
      goto LAB_c06ac91a;
    }
    goto LAB_c06aca8a;
  }
  uVar15 = 0;
LAB_c06ac90c:
  auStack_2c[0] = skb_copy_datagram_iter(iVar5,uStack_30,param_2 + 2,uVar10);
LAB_c06ac91a:
  if (auStack_2c[0] != 0) {
    if (iStack_34 == 0) {
      piVar13 = (int *)(param_1 + 0xa8);
      HintPreloadData(piVar13);
      do {
        ExclusiveAccess(piVar13);
        bVar4 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar4);
      *piVar13 = *piVar13 + 1;
      if (sVar3 == 8) {
        if (cVar2 == '\0') {
          disableIRQinterrupts();
          _DAT_0000000c = _DAT_0000000c + 1;
        }
        else {
          disableIRQinterrupts();
          _DAT_0000000c = _DAT_0000000c + 1;
        }
      }
      else if (cVar2 == '\0') {
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
      }
      else {
        disableIRQinterrupts();
        _DAT_0000000c = _DAT_0000000c + 1;
      }
    }
    __skb_free_datagram_locked(param_1,iVar5,0);
    return auStack_2c[0];
  }
  if (iStack_34 == 0) {
    if (sVar3 == 8) {
      if (cVar2 == '\0') {
        disableIRQinterrupts();
        _SUB_00000004 = _SUB_00000004 + 1;
      }
      else {
        disableIRQinterrupts();
        _SUB_00000004 = _SUB_00000004 + 1;
      }
    }
    else if (cVar2 == '\0') {
      disableIRQinterrupts();
      _SUB_00000004 = _SUB_00000004 + 1;
    }
    else {
      disableIRQinterrupts();
      _SUB_00000004 = _SUB_00000004 + 1;
    }
  }
  if (((*(uint *)(param_1 + 0x50) & 0x40800) == 0) && ((*(ushort *)(param_1 + 0x17c) & 0x50) == 0))
  {
    uVar6 = *(undefined4 *)(iVar5 + 8);
    uVar7 = *(undefined4 *)(iVar5 + 0xc);
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(undefined4 *)(param_1 + 0x170) = uVar6;
    *(undefined4 *)(param_1 + 0x174) = uVar7;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  else {
    __sock_recv_ts_and_drops(param_2,param_1,iVar5);
  }
  puVar16 = (undefined2 *)*param_2;
  if (puVar16 != (undefined2 *)0x0) {
    *puVar16 = 10;
    uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0xa4) + (uint)*(ushort *)(iVar5 + 0x96));
    *(undefined4 *)(puVar16 + 2) = 0;
    puVar16[1] = uVar1;
    if (sVar3 == 8) {
      uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0xa4) + (uint)*(ushort *)(iVar5 + 0x98) + 0xc);
      *(undefined4 *)(puVar16 + 4) = 0;
      *(undefined4 *)(puVar16 + 6) = 0;
      *(undefined4 *)(puVar16 + 8) = 0xffff0000;
      *(undefined4 *)(puVar16 + 10) = uVar6;
      *(undefined4 *)(puVar16 + 0xc) = 0;
    }
    else {
      iVar11 = *(int *)(iVar5 + 0xa4) + (uint)*(ushort *)(iVar5 + 0x98);
      uVar6 = *(undefined4 *)(iVar11 + 0xc);
      uVar7 = *(undefined4 *)(iVar11 + 0x10);
      uVar12 = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(puVar16 + 4) = *(undefined4 *)(iVar11 + 8);
      *(undefined4 *)(puVar16 + 6) = uVar6;
      *(undefined4 *)(puVar16 + 8) = uVar7;
      *(undefined4 *)(puVar16 + 10) = uVar12;
      uVar6 = *(undefined4 *)(iVar5 + 0x18);
      uVar9 = __ipv6_addr_type(puVar16 + 4);
      if ((int)(uVar9 << 0x1a) < 0) {
        uVar7 = uVar6;
      }
      else {
        uVar7 = 0;
        if (((uVar9 & 2) != 0) && (uVar7 = 0, (uVar9 & 0x30) != 0)) {
          uVar7 = uVar6;
        }
      }
      *(undefined4 *)(puVar16 + 0xc) = uVar7;
    }
    *param_6 = 0x1c;
  }
  if (*(short *)(iVar14 + 0x3c) == 0) {
    if (sVar3 != 8) goto LAB_c06ac9e4;
  }
  else {
    ip6_datagram_recv_common_ctl(param_1,param_2,iVar5);
    if (sVar3 != 8) {
      if (*(short *)(iVar14 + 0x3c) != 0) {
        ip6_datagram_recv_specific_ctl(param_1,param_2,iVar5);
      }
      goto LAB_c06ac9e4;
    }
  }
  if (*(short *)(param_1 + 0x1d2) != 0) {
    ip_cmsg_recv_offset(param_2,iVar5,8,uStack_30);
  }
LAB_c06ac9e4:
  if (-1 < (int)(param_5 << 0x1a)) {
    uVar17 = uVar10;
  }
  uVar9 = uVar17;
  if (uVar15 != 0) {
    uVar9 = -uVar17;
  }
  auStack_2c[0] = uVar17;
  __skb_free_datagram_locked(param_1,iVar5,uVar9);
  return auStack_2c[0];
}
