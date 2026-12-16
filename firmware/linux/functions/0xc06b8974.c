// 功能：IPv6数据报套接字连接核心：解析地址选择源地址与路由，设置flowi6并查dst，绑定本地端口与hash，记录对端地址和接口。
// 名称：__ip6_datagram_connect
// 地址：0xc06b8974
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int __ip6_datagram_connect(undefined4 *param_1,short *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  short *psVar8;
  bool bVar9;
  undefined2 uStack_30;
  short sStack_2e;
  undefined4 uStack_2c;

  piVar6 = (int *)0x0;
  if ((1 << *(sbyte *)((int)param_1 + 0x12) & 0xffffefbfU) != 0) {
    piVar6 = (int *)param_1[0x72];
  }
  if (*param_2 == 2) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x13) << 0x1a)) {
      iVar2 = __ip4_datagram_connect(param_1,param_2);
      goto LAB_c06b8a8c;
    }
  }
  else {
    if (param_3 < 0x18) {
      return -0x16;
    }
    if (*param_2 == 10) {
      uVar7 = *(byte *)((int)piVar6 + 0x3e) & 2;
      bVar9 = (*(byte *)((int)piVar6 + 0x3e) & 2) != 0;
      if (bVar9) {
        uVar7 = *(uint *)(param_2 + 2);
      }
      if (bVar9) {
        uVar7 = uVar7 & 0xffffff0f;
      }
      if (((*(int *)(param_2 + 6) == 0 && *(int *)(param_2 + 4) == 0) && *(int *)(param_2 + 8) == 0)
          && *(int *)(param_2 + 10) == 0) {
        if ((param_1[0xd] == 0 && param_1[0xe] == 0) && param_1[0xf] == -0x10000) {
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          param_2[8] = 0;
          param_2[9] = -1;
          param_2[10] = 0x7f;
          param_2[0xb] = 0x100;
          uVar1 = __ipv6_addr_type(param_2 + 4);
        }
        else {
          psVar8 = param_2 + 4;
          psVar8[0] = 0;
          psVar8[1] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0x100;
          uVar1 = __ipv6_addr_type(psVar8);
        }
      }
      else {
        uVar1 = __ipv6_addr_type(param_2 + 4);
      }
      if (-1 < (int)(uVar1 << 0x13)) {
        if (((int)(uVar1 << 0x1a) < 0) || (((int)(uVar1 << 0x1e) < 0 && ((uVar1 & 0x30) != 0)))) {
          if ((param_3 < 0x1c) || (iVar2 = *(int *)(param_2 + 0xc), iVar2 == 0)) {
            if (param_1[5] == 0) {
              if (-1 < (int)(uVar1 << 0x1e)) {
                return -0x16;
              }
              iVar2 = piVar6[0xe];
              param_1[5] = iVar2;
              if (iVar2 == 0) {
                return -0x16;
              }
            }
          }
          else {
            if ((param_1[5] != 0) && (iVar2 != param_1[5])) {
              return -0x16;
            }
            param_1[5] = iVar2;
          }
        }
        uVar3 = *(undefined4 *)(param_2 + 6);
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar5 = *(undefined4 *)(param_2 + 10);
        param_1[9] = *(undefined4 *)(param_2 + 4);
        param_1[10] = uVar3;
        param_1[0xb] = uVar4;
        param_1[0xc] = uVar5;
        piVar6[10] = uVar7;
        *(short *)(param_1 + 3) = param_2[1];
        iVar2 = ip6_datagram_dst_update(param_1,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        *(undefined1 *)((int)param_1 + 0x12) = 1;
        iVar2 = prandom_u32();
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        param_1[0x27] = iVar2;
        return 0;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0x13) << 0x1a) < 0) {
        return -0x65;
      }
      sStack_2e = param_2[1];
      uStack_2c = *(undefined4 *)(param_2 + 10);
      uStack_30 = 2;
      iVar2 = __ip4_datagram_connect(param_1,&uStack_30,0x10);
LAB_c06b8a8c:
      if (iVar2 != 0) {
        return iVar2;
      }
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0xffff0000;
      param_1[0xc] = *param_1;
      if (((piVar6[2] == 0 && piVar6[3] == 0) && (*piVar6 == 0 && piVar6[1] == 0)) ||
         (((*piVar6 == 0 && piVar6[1] == 0) && piVar6[2] == -0x10000) && piVar6[3] == 0)) {
        iVar2 = param_1[0x73];
        piVar6[2] = -0x10000;
        *piVar6 = 0;
        piVar6[3] = iVar2;
        piVar6[1] = 0;
      }
      if (((param_1[0xf] != 0 || param_1[0x10] != 0) || (param_1[0xd] != 0 || param_1[0xe] != 0)) &&
         ((param_1[0xf] != -0x10000 || (param_1[0xd] != 0 || param_1[0xe] != 0)) ||
          param_1[0x10] != 0)) {
        return 0;
      }
      param_1[0xf] = 0xffff0000;
      param_1[0x10] = param_1[1];
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      if (*(code **)(param_1[8] + 0x48) == (code *)0x0) {
        return 0;
      }
      (**(code **)(param_1[8] + 0x48))(param_1);
      return 0;
    }
  }
  return -0x61;
}
