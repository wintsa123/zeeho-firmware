// 功能：填充 tcp_metrics 的 netlink 属性：输出地址、端口、年龄、RTT、RTTVAR、重排序等度量项，并处理属性空间不足时的裁剪与警告。
// 名称：tcp_metrics_fill_info
// 地址：0xc066ec1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_metrics_fill_info(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  if (*(short *)(param_2 + 0x28) == 2) {
    uStack_48 = *(undefined4 *)(param_2 + 0x18);
    iVar2 = nla_put(param_1,1,4,&uStack_48);
    if (iVar2 < 0) {
      return 0xffffffa6;
    }
    uStack_48 = *(undefined4 *)(param_2 + 4);
    iVar2 = nla_put(param_1,0xb,4,&uStack_48);
  }
  else {
    if (*(short *)(param_2 + 0x28) != 10) {
      return 0xffffff9f;
    }
    iVar2 = nla_put(param_1,2,0x10,param_2 + 0x18);
    if (iVar2 < 0) {
      return 0xffffffa6;
    }
    iVar2 = nla_put(param_1,0xc,0x10,param_2 + 4);
  }
  if (-1 < iVar2) {
    uStack_48 = jiffies_to_msecs(-30000 - *(int *)(param_2 + 0x2c));
    iStack_44 = 0;
    iVar2 = nla_put_64bit(param_1,3,8,&uStack_48,0xd);
    if (-1 < iVar2) {
      if (*(int *)(param_2 + 0x34) != 0) {
        iVar2 = get_seconds();
        uStack_48 = iVar2 - *(int *)(param_2 + 0x34);
        iVar2 = nla_put(param_1,5,4,&uStack_48);
        if (iVar2 < 0) {
          return 0xffffffa6;
        }
        uStack_48 = *(uint *)(param_2 + 0x30);
        iVar2 = nla_put(param_1,4,4,&uStack_48);
        if (iVar2 < 0) {
          return 0xffffffa6;
        }
      }
      psVar7 = *(short **)(param_1 + 0x9c);
      uVar3 = nla_put(param_1,6,0);
      uVar3 = uVar3 >> 0x1f;
      if (psVar7 == (short *)0x0) {
        uVar3 = 1;
      }
      if (uVar3 == 0) {
        iVar2 = 0;
        iVar8 = 0;
        puVar9 = (uint *)(param_2 + 0x3c);
        do {
          uVar3 = *puVar9;
          if (uVar3 != 0) {
            uVar5 = 6;
            if (iVar2 == 0) {
LAB_c066ed92:
              uStack_48 = uVar3;
              iVar4 = nla_put(param_1,uVar5,4,&uStack_48);
              if (iVar4 < 0) {
                return 0xffffffa6;
              }
              iVar8 = iVar8 + 1;
              uVar3 = uVar3 / 1000;
              if (uVar3 == 0) {
                uVar3 = 1;
              }
            }
            else if (iVar2 == 1) {
              uVar5 = 7;
              goto LAB_c066ed92;
            }
            uStack_48 = uVar3;
            iVar4 = nla_put(param_1,iVar2 + 1,4,&uStack_48);
            if (iVar4 < 0) {
              return 0xffffffa6;
            }
            iVar8 = iVar8 + 1;
          }
          iVar2 = iVar2 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar2 != 5);
        if (iVar8 == 0) {
          psVar6 = *(short **)(param_1 + 0xa8);
          if (psVar7 < psVar6) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            psVar6 = *(short **)(param_1 + 0xa8);
          }
          skb_trim(param_1,(int)psVar7 - (int)psVar6);
        }
        else {
          *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
        }
        do {
        } while (_DAT_c084d224 << 0x1f < 0);
        uStack_48 = *(uint *)(param_2 + 0x50);
        iStack_44 = *(int *)(param_2 + 0x54);
        uStack_40 = *(undefined4 *)(param_2 + 0x58);
        uStack_3c = *(undefined4 *)(param_2 + 0x5c);
        uStack_38 = *(undefined4 *)(param_2 + 0x60);
        uStack_34 = *(undefined4 *)(param_2 + 100);
        uStack_30 = *(undefined4 *)(param_2 + 0x68);
        if ((short)uStack_48 == 0) {
          uStack_48._2_2_ = (undefined2)(uStack_48 >> 0x10);
          uVar1 = uStack_48._2_2_;
        }
        else {
          uStack_50 = CONCAT22(uStack_50._2_2_,(short)uStack_48);
          iVar2 = nla_put(param_1,7,2,&uStack_50);
          if (iVar2 < 0) {
            return 0xffffffa6;
          }
          uVar1 = uStack_48._2_2_;
        }
        if ((uStack_48 & 0x3ff0000) != 0) {
          uStack_50._2_2_ = (undefined2)(uStack_50 >> 0x10);
          uStack_50 = CONCAT22(uStack_50._2_2_,uVar1) & 0xffff03ff;
          iVar2 = nla_put(param_1,8,2,&uStack_50);
          if (iVar2 < 0) {
            return 0xffffffa6;
          }
          uStack_50 = jiffies_to_msecs(-30000 - iStack_44);
          uStack_4c = 0;
          iVar2 = nla_put_64bit(param_1,9,8,&uStack_50,0xd);
          if (iVar2 < 0) {
            return 0xffffffa6;
          }
        }
        if (((char)uStack_30 < 1) ||
           (iVar2 = nla_put(param_1,10,(int)(char)uStack_30,&uStack_40), -1 < iVar2)) {
          return 0;
        }
      }
    }
  }
  return 0xffffffa6;
}
