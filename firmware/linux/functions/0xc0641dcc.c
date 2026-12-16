// 功能：处理动作 GET/DEL 请求：解析动作属性数组，对带 NLM_F_ROOT 的 DEL 走 tca_action_flush 清空分支；否则逐个解析动作 kind，查找动作 ops 并调用其 get 回调（+0x30）取得动作对象、组织成链表，随后按命令构造响应消息（GET 用 rtnl_unicast 单播，DEL 用 rtnetlink_send 广播），最后销毁动作链表。
// 名称：tca_action_gd.constprop.0
// 地址：0xc0641dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tca_action_gd_constprop_0(ushort *param_1,int param_2,undefined4 param_3,int param_4)

{
  int ******ppppppiVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uStack_d4;
  int ******ppppppiStack_d0;
  int ******ppppppiStack_cc;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  ushort *puStack_bc;
  undefined4 uStack_ac;
  int aiStack_a8 [33];

  ppppppiStack_d0 = (int ******)&ppppppiStack_d0;
  ppppppiStack_cc = (int ******)&ppppppiStack_d0;
  uVar2 = nla_parse(&uStack_ac,0x20,param_1 + 2,*param_1 - 4,0);
  if (-1 < (int)uVar2) {
    if ((param_4 == 0x31) && ((int)((uint)*(ushort *)(param_2 + 6) << 0x17) < 0)) {
      if (aiStack_a8[0] != 0) {
        uVar2 = tca_action_flush_constprop_0(aiStack_a8[0],param_2,param_3);
        return uVar2;
      }
      uVar2 = 0xffffffea;
    }
    else {
      puVar7 = &uStack_ac;
      iVar6 = 1;
      do {
        puVar7 = puVar7 + 1;
        puVar5 = (ushort *)*puVar7;
        if (puVar5 == (ushort *)0x0) break;
        uVar2 = nla_parse(auStack_c8,6,puVar5 + 2,*puVar5 - 4,0);
        if (-1 < (int)uVar2) {
          if ((puStack_bc != (ushort *)0x0) && (3 < *puStack_bc - 4)) {
            uVar8 = *(undefined4 *)(puStack_bc + 2);
            iVar3 = tc_lookup_action(uStack_c4);
            if (iVar3 != 0) {
              iVar4 = (**(code **)(iVar3 + 0x30))(&DAT_c082e2c8,&uStack_d4,uVar8);
              if (iVar4 != 0) {
                module_put(*(undefined4 *)(iVar3 + 0x20));
                uVar2 = uStack_d4;
                goto LAB_c0641e44;
              }
              module_put(*(undefined4 *)(iVar3 + 0x20));
              uVar2 = 0xfffffffe;
              goto LAB_c0641e90;
            }
          }
          uVar2 = 0xffffffea;
LAB_c0641e90:
          if (param_4 == 0x32) {
            return uVar2;
          }
          goto LAB_c0641ec6;
        }
LAB_c0641e44:
        if (0xfffff000 < uVar2) goto LAB_c0641e90;
        *(int *)(uVar2 + 8) = iVar6;
        iVar6 = iVar6 + 1;
        *(int ********)(uVar2 + 0xc) = &ppppppiStack_d0;
        *(int *******)(uVar2 + 0x10) = ppppppiStack_cc;
        ppppppiVar1 = (int ******)(uVar2 + 0xc);
        *ppppppiStack_cc = (int *****)(uVar2 + 0xc);
        ppppppiStack_cc = ppppppiVar1;
      } while (iVar6 != 0x21);
      if (param_4 != 0x32) {
        iVar6 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
        if (iVar6 == 0) {
          uVar2 = 0xffffff97;
        }
        else {
          iVar3 = tca_get_fill_constprop_0
                            (iVar6,&ppppppiStack_d0,param_3,*(undefined4 *)(param_2 + 8),0,0x31,1);
          if (iVar3 < 1) {
            uVar2 = 0xffffffea;
            kfree_skb(iVar6);
          }
          else {
            uVar2 = tcf_action_destroy(&ppppppiStack_d0,0);
            if ((int)uVar2 < 0) {
              kfree_skb(iVar6);
            }
            else {
              uVar2 = rtnetlink_send(iVar6,&DAT_c082e2c8,param_3,4,*(ushort *)(param_2 + 6) & 8);
              if (-1 < (int)uVar2) {
                return 0;
              }
            }
          }
        }
LAB_c0641ec6:
        tcf_action_destroy(&ppppppiStack_d0,0);
        return uVar2;
      }
      iVar6 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
      if (iVar6 == 0) {
        uVar2 = 0xffffff97;
      }
      else {
        iVar3 = tca_get_fill_constprop_0
                          (iVar6,&ppppppiStack_d0,param_3,*(undefined4 *)(param_2 + 8),0,0x32,0);
        if (iVar3 < 1) {
          uVar2 = 0xffffffea;
          kfree_skb(iVar6);
        }
        else {
          uVar2 = rtnl_unicast(iVar6,&DAT_c082e2c8,param_3);
        }
      }
    }
  }
  return uVar2;
}
