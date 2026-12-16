// 功能：解析 sendmsg 携带的 IP 辅助数据：处理 TOS、TTL、分片、选项、保留路由等控制消息，构造 ip_options 参数供发送使用。
// 名称：ip_cmsg_send
// 地址：0xc0657ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_cmsg_send(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;

  uVar3 = *(uint *)(param_2 + 0x24);
  if (0xb < uVar3) {
    puVar1 = *(uint **)(param_2 + 0x20);
    puVar6 = puVar1;
    iVar7 = param_4;
    do {
      if (puVar6 == (uint *)0x0) {
        return 0;
      }
      uVar5 = *puVar6;
      if (uVar5 < 0xc) {
        return -0x16;
      }
      if (uVar3 - ((int)puVar6 - (int)puVar1) < uVar5) {
        return -0x16;
      }
      uVar4 = puVar6[1];
      if ((param_4 != 0) && (uVar4 == 0x29)) {
        if (puVar6[2] == 0x32) {
          if (uVar5 < 0x20) {
            return -0x16;
          }
          if (puVar6[5] != 0xffff0000 || (puVar6[4] != 0 || puVar6[3] != 0)) {
            return -0x16;
          }
          if (puVar6[7] != 0) {
            *(uint *)(param_3 + 0xc) = puVar6[7];
          }
          *(uint *)(param_3 + 8) = puVar6[6];
          puVar1 = *(uint **)(param_2 + 0x20);
          uVar3 = *(uint *)(param_2 + 0x24);
          uVar5 = *puVar6;
        }
        goto LAB_c0657f82;
      }
      if (uVar4 == 1) {
        iVar2 = __sock_cmsg_send(param_1,param_2,puVar6,param_3,iVar7);
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_c0657fca;
      }
      if (uVar4 != 0) goto LAB_c0657f82;
      switch(puVar6[2]) {
      case 1:
        if (uVar5 == 0x10) {
          uVar3 = puVar6[3];
          if (0xff < uVar3) {
            return -0x16;
          }
        }
        else {
          if (uVar5 != 0xd) {
            return -0x16;
          }
          uVar3 = (uint)(byte)puVar6[3];
        }
        *(short *)(param_3 + 0x16) = (short)uVar3;
        *(undefined1 *)(param_3 + 0x18) = (&DAT_c06f97e4)[(uVar3 & 0x1f) >> 1];
        goto LAB_c0657fca;
      case 2:
        if (uVar5 != 0x10) {
          return -0x16;
        }
        if (0xfe < puVar6[3] - 1) {
          return -0x16;
        }
        *(char *)(param_3 + 0x15) = (char)puVar6[3];
        puVar1 = *(uint **)(param_2 + 0x20);
        uVar3 = *(uint *)(param_2 + 0x24);
        uVar5 = *puVar6;
        break;
      default:
        return -0x16;
      case 7:
        iVar2 = uVar5 - 0xc;
        if (0x27 < iVar2) {
          iVar2 = 0x28;
        }
        iVar2 = ip_options_get(&DAT_c082e2c8,param_3 + 0x10,puVar6 + 3,iVar2);
        if (iVar2 != 0) {
          return iVar2;
        }
LAB_c0657fca:
        puVar1 = *(uint **)(param_2 + 0x20);
        uVar3 = *(uint *)(param_2 + 0x24);
        uVar5 = *puVar6;
        break;
      case 8:
        if (uVar5 != 0x18) {
          return -0x16;
        }
        if (puVar6[3] != 0) {
          *(uint *)(param_3 + 0xc) = puVar6[3];
        }
        *(uint *)(param_3 + 8) = puVar6[4];
        puVar1 = *(uint **)(param_2 + 0x20);
        uVar3 = *(uint *)(param_2 + 0x24);
        uVar5 = *puVar6;
      }
LAB_c0657f82:
      puVar6 = (uint *)((int)puVar6 + (uVar5 + 3 & 0xfffffffc));
    } while ((uint)((int)puVar6 + (0xc - (int)puVar1)) <= uVar3);
  }
  return 0;
}
