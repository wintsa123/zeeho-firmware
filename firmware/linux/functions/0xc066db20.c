// 功能：校验 TCP 握手请求：解析选项，处理 SYN 重传、限速丢弃与 SYN-ACK 重发；处理 Fast Open 数据后，校验通过则完成 hashdance 建子连接，失败时发送 reset。
// 名称：tcp_check_req
// 地址：0xc066db20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066ddbc) */
/* WARNING: Removing unreachable block (ram,0xc066ddc2) */
/* WARNING: Removing unreachable block (ram,0xc066ddcc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_check_req(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_39;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  byte bStack_28;

  iVar6 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  bStack_28 = bStack_28 & 0xfe;
  uVar7 = *(uint *)(iVar6 + 0xc);
  uVar8 = uVar7 & 0x1600;
  if ((0x5f < *(byte *)(iVar6 + 0xc)) &&
     (tcp_parse_options(param_2,&iStack_38,0), (int)((uint)bStack_28 << 0x1f) < 0)) {
    iStack_34 = *(int *)(param_3 + 0x78);
    iStack_38 = get_seconds();
    iStack_38 = iStack_38 - (1 << (*(byte *)(param_3 + 0x77) >> 1));
    if (0 < iStack_34 - iStack_30) {
      bVar1 = *(byte *)(iVar6 + 0xd);
      uVar3 = get_seconds();
      if (((uVar3 < iStack_38 + 0x1fa400U) && (iStack_34 != 0)) &&
         ((-1 < (int)((uint)bVar1 << 0x1d) || (uVar3 = get_seconds(), uVar3 < iStack_38 + 0x3cU))))
      {
        if ((-1 < (int)((uVar7 ^ 0x1000) << 0x13) && param_4 == 0) &&
           (*(int *)(param_3 + 0xd4) + 1 != *(int *)(param_2 + 0x28))) {
          return param_1;
        }
        if (((uVar7 & 0x400) == 0) &&
           (iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6c,param_3 + 0xd8), iVar6 == 0)) {
          (**(code **)(*(int *)(param_3 + 0x94) + 0x14))(param_1,param_2,param_3);
        }
        _DAT_00000040 = _DAT_00000040 + 1;
        return 0;
      }
    }
  }
  iVar4 = *(int *)(param_2 + 0x18);
  iVar6 = *(int *)(param_3 + 0xd0);
  if ((iVar4 == iVar6) && (uVar8 == 0x200)) {
    iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6c,param_3 + 0xd8);
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = inet_rtx_syn_ack(param_1,param_3);
    if (iVar6 != 0) {
      return 0;
    }
    uVar7 = 100 << (uint)(*(byte *)(param_3 + 0x77) >> 1);
    if (uVar7 < 0x2ee1) {
      iVar6 = uVar7 - 30000;
    }
    else {
      iVar6 = -18000;
    }
    if (param_4 == 0) {
      mod_timer_pending(param_3 + 0x7c);
      return 0;
    }
    *(int *)(param_3 + 0x84) = iVar6;
    return 0;
  }
  if ((-1 < (int)((uVar7 ^ 0x1000) << 0x13) && param_4 == 0) &&
     (*(int *)(param_3 + 0xd4) + 1 != *(int *)(param_2 + 0x28))) {
    return param_1;
  }
  iVar5 = *(int *)(param_3 + 0xdc);
  iVar2 = *(int *)(param_3 + 0x60) + iVar5;
  if (iVar4 == iVar5) {
    if (-1 < (int)((uint)bStack_28 << 0x1f)) goto LAB_c066db9e;
  }
  else {
    if (((-1 < iVar5 - *(int *)(param_2 + 0x1c)) || (-1 < iVar4 - iVar2)) &&
       (iVar4 != iVar2 || iVar4 != *(int *)(param_2 + 0x1c))) {
      if ((uVar7 & 0x400) != 0) {
        return 0;
      }
      iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6c,param_3 + 0xd8);
      if (iVar6 == 0) {
        (**(code **)(*(int *)(param_3 + 0x94) + 0x14))(param_1,param_2,param_3);
        return 0;
      }
      return 0;
    }
    if ((-1 < (int)((uint)bStack_28 << 0x1f)) || (iVar5 - iVar4 < 0)) goto LAB_c066db9e;
  }
  *(int *)(param_3 + 0x78) = iStack_30;
  iVar4 = *(int *)(param_2 + 0x18);
LAB_c066db9e:
  if (iVar6 == iVar4) {
    uVar8 = uVar7 & 0x1400;
  }
  if ((uVar8 & 0x600) != 0) {
    iRam0000001c = iRam0000001c + 1;
    if ((uVar8 & 0x400) == 0) {
      (**(code **)(*(int *)(param_3 + 0x94) + 0x18))(param_1,param_2);
      if (param_4 != 0) {
        return 0;
      }
    }
    else if (param_4 != 0) {
      reqsk_fastopen_remove(param_1,param_3,1);
      tcp_reset(param_1);
      return 0;
    }
    inet_csk_reqsk_queue_drop(param_1,param_3);
    _DAT_00000010 = _DAT_00000010 + 1;
    return 0;
  }
  if ((uVar8 & 0x1000) == 0) {
    return 0;
  }
  if (param_4 != 0) {
    return param_1;
  }
  if ((*(byte *)(param_3 + 0x77) >> 1 < *(byte *)(param_1 + 0x260)) &&
     (*(int *)(param_2 + 0x1c) == iVar6 + 1)) {
    *(byte *)(param_3 + 0xa9) = *(byte *)(param_3 + 0xa9) | 0x10;
    _DAT_00000138 = _DAT_00000138 + 1;
    return 0;
  }
  iVar6 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x14))
                    (param_1,param_2,param_3,0,param_3,&uStack_39);
  if (iVar6 == 0) {
    *(byte *)(param_3 + 0xa9) = *(byte *)(param_3 + 0xa9) | 0x10;
    return 0;
  }
  tcp_synack_rtt_meas(iVar6,param_3);
  iVar6 = inet_csk_complete_hashdance(param_1,iVar6,param_3,uStack_39);
  return iVar6;
}
