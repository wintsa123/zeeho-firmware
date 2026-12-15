// 功能：SYN-ACK 后创建子套接字：tcp_create_openreq_child 克隆连接，缓存路由与初始拥塞控制，继承端口并插入 ehash；失败路径清理并返回 NULL。
// 名称：tcp_v4_syn_recv_sock
// 地址：0xc066bcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_v4_syn_recv_sock
              (int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5,
              undefined1 *param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  byte in_Q;
  undefined8 uVar14;

  uVar13 = *(uint *)(param_1 + 0x134);
  uVar10 = *(uint *)(param_1 + 0x138);
  if (uVar13 <= uVar10) {
    uVar14 = tcp_create_openreq_child(param_1,param_3,param_2);
    iVar8 = (int)((ulonglong)uVar14 >> 0x20);
    iVar5 = (int)uVar14;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x108) = 1;
      puVar6 = (undefined4 *)inet_sk_rx_dst_set(iVar5,param_2);
      uVar7 = *param_3;
      puVar6[9] = 0;
      puVar6[0xb] = 0xffff0000;
      *puVar6 = uVar7;
      puVar6[0xc] = uVar7;
      puVar6[10] = 0;
      uVar7 = param_3[1];
      puVar6[0xf] = 0xffff0000;
      puVar6[0xd] = 0;
      puVar6[1] = uVar7;
      puVar6[0x10] = uVar7;
      puVar6[0xe] = 0;
      puVar6[5] = param_3[5];
      puVar6[0x73] = param_3[1];
      iVar8 = param_3[0x2c];
      puVar6[0x76] = iVar8;
      uVar10 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
      if ((uVar10 == 0) || (iVar11 = *(int *)(uVar10 + 0x60), iVar11 == 0)) {
        iVar11 = *(int *)(param_2 + 0x74);
      }
      *(int *)(iVar5 + 0x1ec) = iVar11;
      *(undefined1 *)(iVar5 + 0x1e2) =
           *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 8);
      uVar1 = *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 1);
      *(undefined2 *)(iVar5 + 0x2da) = 0;
      *(undefined1 *)(iVar5 + 0x1e6) = uVar1;
      if (iVar8 != 0) {
        *(ushort *)(iVar5 + 0x2da) = (ushort)*(byte *)(iVar8 + 0x10);
      }
      uVar4 = prandom_u32();
      *(undefined2 *)(iVar5 + 0x1d6) = uVar4;
      if ((param_4 != 0) ||
         (param_4 = inet_csk_route_child_sock(param_1,iVar5,param_3), param_4 != 0)) {
        sk_setup_caps(iVar5,param_4);
        tcp_ca_openreq_child(iVar5,param_4);
        uVar7 = (**(code **)(*(int *)(param_4 + 0x10) + 0x14))(param_4);
        tcp_sync_mss(iVar5,uVar7);
        uVar10 = *(uint *)((*(uint *)(param_4 + 0x14) & 0xfffffffc) + 0x1c);
        if (uVar10 == 0) {
          uVar10 = (**(code **)(*(int *)(param_4 + 0x10) + 0x10))(param_4);
        }
        *(ushort *)(iVar5 + 0x400) = (ushort)uVar10;
        uVar2 = *(ushort *)(param_1 + 0x468);
        uVar9 = (ushort)uVar10;
        if (uVar2 != 0 && (uint)uVar2 < (uVar10 & 0xffff)) {
          uVar9 = uVar2;
        }
        *(ushort *)(iVar5 + 0x400) = uVar9;
        tcp_initialize_rcv_mss(iVar5);
        iVar8 = __inet_inherit_port(param_1,iVar5);
        if (-1 < iVar8) {
          iVar8 = inet_ehash_nolisten(iVar5,param_5);
          *param_6 = (char)iVar8;
          if (iVar8 == 0) {
            *(undefined4 *)(iVar5 + 0x1d8) = 0;
          }
          else {
            *(undefined4 *)(iVar5 + 0x58c) = param_3[0x27];
            param_3[0x27] = 0;
            param_3[0x2c] = 0;
          }
          return iVar5;
        }
      }
      *(undefined4 *)(iVar5 + 0x1d8) = 0;
      inet_csk_prepare_forced_close(iVar5);
      tcp_done(iVar5);
      goto LAB_c066be22;
    }
  }
  else {
    iVar8 = (uint)(byte)(((int)(uVar10 - uVar13) < 0) << 4 | (uVar10 == uVar13) << 3 |
                         (uVar13 <= uVar10) << 2 | SBORROW4(uVar10,uVar13) << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    iRam00000050 = iRam00000050 + 1;
  }
  dst_release(param_4,iVar8);
LAB_c066be22:
  piVar12 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    bVar3 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar3);
  *piVar12 = *piVar12 + 1;
  iRam00000054 = iRam00000054 + 1;
  return 0;
}
