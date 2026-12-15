// 功能：处理 RTM_NEWACTION/DELACTION/GETACTION：校验 netlink 能力并解析属性，要求提供 kind；GET/DEL 交给 tca_action_gd 处理；NEW 时按 flags 调用 tcf_action_init 创建动作列表（遇到 -EAGAIN 最多重试 10 次），分配 skb 通过 tca_get_fill 构造应答并 rtnetlink_send 广播，返回结果。
// 名称：tc_ctl_action
// 地址：0xc0641fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tc_ctl_action(int param_1,uint *param_2)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_54;
  undefined4 ******ppppppuStack_4c;
  undefined4 ******ppppppuStack_48;
  undefined1 auStack_44 [4];
  int iStack_40;

  uVar7 = 0;
  if (param_1 != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x24);
  }
  if (((short)param_2[1] != 0x32) && (iVar6 = netlink_capable(param_1,0xc), iVar6 == 0)) {
    return 0xffffffff;
  }
  if (*param_2 < 0x14) {
    uStack_54 = 0xffffffea;
  }
  else {
    uStack_54 = nla_parse(auStack_44,6,param_2 + 5,*param_2 - 0x14,0);
    if (-1 < (int)uStack_54) {
      if (iStack_40 == 0) {
        printk(&DAT_c0785824);
        uStack_54 = 0xffffffea;
      }
      else {
        sVar2 = (short)param_2[1];
        if ((sVar2 == 0x31) || (sVar2 == 0x32)) {
          uVar5 = tca_action_gd_constprop_0(iStack_40,param_2,uVar7);
          return uVar5;
        }
        if (sVar2 != 0x30) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc064200a);
          (*pcVar1)();
        }
        uVar3 = *(ushort *)((int)param_2 + 6);
        iVar6 = 10;
        ppppppuStack_4c = &ppppppuStack_4c;
        ppppppuStack_48 = &ppppppuStack_4c;
        while (uStack_54 = tcf_action_init(&DAT_c082e2c8,iStack_40,0,0,(uVar3 & 0x1ff) >> 8,0,
                                           &ppppppuStack_4c), uStack_54 == 0xfffffff5) {
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            return 0xfffffff5;
          }
        }
        if (uStack_54 == 0) {
          iVar6 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
          if (iVar6 == 0) {
            uStack_54 = 0xffffff97;
          }
          else {
            iVar4 = tca_get_fill_constprop_0
                              (iVar6,&ppppppuStack_4c,uVar7,param_2[2],
                               *(undefined2 *)((int)param_2 + 6),0x30,0);
            if (iVar4 < 1) {
              uStack_54 = 0xffffffea;
              kfree_skb(iVar6);
            }
            else {
              uStack_54 = rtnetlink_send(iVar6,&DAT_c082e2c8,uVar7,4,
                                         *(ushort *)((int)param_2 + 6) & 8);
              uStack_54 = uStack_54 & (int)uStack_54 >> 0x1f;
            }
          }
        }
      }
    }
  }
  return uStack_54;
}
