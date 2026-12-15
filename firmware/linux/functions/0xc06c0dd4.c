// 功能：传统SOCK_PACKET发送：按设备名查dev，分配skb复制数据并填协议，支持cmsg时间戳，最终dev_queue_xmit。
// 名称：packet_sendmsg_spkt
// 地址：0xc06c0dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint packet_sendmsg_spkt(int param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iStack_80;
  undefined1 auStack_70 [4];
  short sStack_6c;
  short asStack_68 [34];

  iVar6 = *param_2;
  iVar11 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    uVar9 = 0xffffff95;
  }
  else if ((uint)param_2[1] < 0x10) {
    uVar9 = 0xffffffea;
  }
  else {
    if (param_2[1] == 0x12) {
      uVar5 = *(undefined2 *)(iVar6 + 0x10);
    }
    else {
      uVar5 = 0;
    }
    *(undefined1 *)(iVar6 + 0xf) = 0;
    iVar7 = 0;
    iStack_80 = 0;
    do {
      iVar4 = dev_get_by_name_rcu(&DAT_c082e2c8,iVar6 + 2);
      if (iVar4 == 0) {
        uVar9 = 0xffffffed;
        goto LAB_c06c0ee0;
      }
      if (-1 < *(int *)(iVar4 + 0x140) << 0x1f) {
        uVar9 = 0xffffff9c;
        goto LAB_c06c0ee0;
      }
      if (*(int *)(iVar11 + 0x50) << 10 < 0) {
        if (-1 < *(int *)(iVar4 + 0x144) << 0x11) {
          uVar9 = 0xffffffa3;
          goto LAB_c06c0ee0;
        }
        iStack_80 = 4;
      }
      iVar8 = *(int *)(iVar4 + 0x150);
      uVar9 = (uint)*(ushort *)(iVar4 + 0x156);
      if (iVar8 + 4 + uVar9 + iStack_80 < param_3) {
LAB_c06c0eee:
        uVar9 = 0xffffffa6;
        goto LAB_c06c0ee0;
      }
      if (iVar7 != 0) {
        if ((int)param_3 < (int)uVar9) {
          if ((int)param_3 < (int)(uint)*(ushort *)(iVar4 + 0x158)) {
LAB_c06c1058:
            uVar9 = 0xffffffea;
            goto LAB_c06c0ee0;
          }
          iVar8 = *(int *)(iVar7 + 0xa8);
          iVar6 = capable(0x11);
          if (iVar6 == 0) {
            if (((*(int *)(iVar4 + 0x13c) == 0) ||
                (pcVar10 = *(code **)(*(int *)(iVar4 + 0x13c) + 0x10), pcVar10 == (code *)0x0)) ||
               (iVar6 = (*pcVar10)(iVar8,param_3), iVar6 == 0)) goto LAB_c06c1058;
            iVar8 = *(int *)(iVar4 + 0x150);
            uVar9 = (uint)*(ushort *)(iVar4 + 0x156);
          }
          else {
            uVar9 = (uint)*(ushort *)(iVar4 + 0x156);
            if (uVar9 == param_3) {
              iVar8 = *(int *)(iVar4 + 0x150);
            }
            else {
              __memzero(iVar8 + param_3);
              iVar8 = *(int *)(iVar4 + 0x150);
              uVar9 = (uint)*(ushort *)(iVar4 + 0x156);
            }
          }
        }
        if ((iStack_80 + uVar9 + iVar8 < param_3) &&
           ((*(short *)(iVar4 + 0x154) != 1 ||
            (uVar1 = (short)*(undefined4 *)(iVar7 + 0xa8) - (short)*(int *)(iVar7 + 0xa4),
            *(ushort *)(iVar7 + 0x9a) = uVar1,
            *(short *)(*(int *)(iVar7 + 0xa4) + (uint)uVar1 + 0xc) != 0x81)))) goto LAB_c06c0eee;
        sStack_6c = *(short *)(iVar11 + 0x17c);
        if ((param_2[9] == 0) || (uVar9 = sock_cmsg_send(iVar11,param_2,auStack_70), uVar9 == 0)) {
          *(int *)(iVar7 + 0x14) = iVar4;
          iVar6 = *(int *)(iVar7 + 0xa0);
          *(undefined2 *)(iVar7 + 0x94) = uVar5;
          *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar11 + 0x13c);
          *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)(iVar11 + 0x140);
          if (sStack_6c != 0) {
            __sock_tx_timestamp(sStack_6c,iVar6 + 1);
          }
          if (*(int *)(iVar11 + 0x50) << 0xb < 0) {
            *(byte *)(iVar6 + 1) = *(byte *)(iVar6 + 1) | 0x10;
          }
          if (iStack_80 != 0) {
            *(byte *)(iVar7 + 0x65) = *(byte *)(iVar7 + 0x65) | 0x80;
          }
          if (*(short *)(iVar7 + 0x96) == -1) {
            __memzero(asStack_68,0x40);
            iVar6 = __skb_flow_dissect(iVar7,&DAT_c0800e30,asStack_68,0,0,0,0,0);
            sVar2 = (short)*(undefined4 *)(iVar7 + 0xa8);
            if (iVar6 == 0) {
              asStack_68[0] = sVar2 - (short)*(undefined4 *)(iVar7 + 0xa4);
            }
            else {
              asStack_68[0] = (sVar2 - (short)*(undefined4 *)(iVar7 + 0xa4)) + asStack_68[0];
            }
            *(short *)(iVar7 + 0x96) = asStack_68[0];
          }
          dev_queue_xmit(iVar7);
          return param_3;
        }
        goto LAB_c06c0ee0;
      }
      iVar8 = (*(ushort *)(iVar4 + 0x15a) + uVar9 & 0xfffffff0) + 0x10;
      if (*(int *)(iVar4 + 0x13c) == 0) {
        uVar9 = 0;
      }
      iVar7 = sock_wmalloc(iVar11,*(ushort *)(iVar4 + 0x15c) + param_3 + iVar8,0,0x24000c0);
      if (iVar7 == 0) {
        return 0xffffff97;
      }
      iVar4 = *(int *)(iVar7 + 0xa8) + iVar8;
      *(int *)(iVar7 + 0xa8) = iVar4;
      sVar2 = (short)*(undefined4 *)(iVar7 + 0xa4);
      iVar8 = iVar8 + *(int *)(iVar7 + 0x9c);
      *(short *)(iVar7 + 0x98) = (short)iVar4 - sVar2;
      *(int *)(iVar7 + 0x9c) = iVar8;
      if (uVar9 != 0) {
        *(uint *)(iVar7 + 0xa8) = iVar4 - uVar9;
        *(uint *)(iVar7 + 0x9c) = iVar8 - uVar9;
        if (param_3 < uVar9) {
          *(short *)(iVar7 + 0x98) = (short)(iVar4 - uVar9) - sVar2;
        }
      }
      uVar3 = skb_put(iVar7,param_3);
      uVar9 = copy_from_iter(uVar3,param_3,param_2 + 2);
    } while (param_3 == uVar9);
    uVar9 = 0xfffffff2;
LAB_c06c0ee0:
    kfree_skb(iVar7);
  }
  return uVar9;
}
