// 功能：处理 RTM_GETQDISC 转储：在 RTNL 锁下遍历全局 qdisc 链表，按 dump 索引跳过并逐设备输出根 qdisc、所有散列表 qdisc 及 ingress qdisc 的 tc_fill_qdisc 消息，更新 ctx->dump_index，返回 skb 长度。
// 名称：tc_dump_qdisc
// 地址：0xc063f7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_dump_qdisc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_38;

  iVar3 = param_2[10];
  iVar4 = param_2[0xb];
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/sched/sch_api.c",0x5e1);
    dump_stack();
  }
  iVar1 = 0;
  puVar6 = DAT_c082e368;
  iStack_38 = iVar4;
  if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
LAB_c063f8c4:
    param_2[10] = iVar1;
    param_2[0xb] = iVar4;
    return *(undefined4 *)(param_1 + 0x54);
  }
  do {
    if (iVar3 <= iVar1) {
      iVar9 = puVar6[0x80];
      iVar4 = iVar9;
      if (iVar3 < iVar1) {
        if (iVar9 != 0) {
          uVar7 = *(uint *)(iVar9 + 8);
          iStack_38 = 0;
joined_r0xc063f91c:
          if (((uVar7 & 1) == 0) &&
             (iVar4 = tc_fill_qdisc(param_1,iVar9,*(undefined4 *)(iVar9 + 0x24),
                                    *(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(param_2[1] + 8)
                                    ,2,0x24), iVar4 < 1)) {
            param_2[10] = iVar1;
            param_2[0xb] = 0;
            return *(undefined4 *)(param_1 + 0x54);
          }
          goto LAB_c063f844;
        }
        iStack_38 = 0;
      }
      else if (iVar9 != 0) {
        if (iStack_38 < 1) {
          uVar7 = *(uint *)(iVar9 + 8);
          goto joined_r0xc063f91c;
        }
LAB_c063f844:
        iVar5 = **(int **)(iVar9 + 0x2c);
        iVar4 = 1;
        if (iVar5 != 0) {
          iVar8 = 0;
          while( true ) {
            iVar2 = *(int *)(iVar5 + (iVar8 + 0x8e) * 4);
            iVar5 = iVar4;
            if ((iVar2 != 0) && (iVar2 = iVar2 + -0x18, iVar2 != 0)) {
              do {
                if ((iStack_38 <= iVar4) &&
                   ((-1 < *(int *)(iVar2 + 8) << 0x1f &&
                    (iVar5 = tc_fill_qdisc(param_1,iVar2,*(undefined4 *)(iVar2 + 0x24),
                                           *(undefined4 *)(*param_2 + 0x24),
                                           *(undefined4 *)(param_2[1] + 8),2,0x24), iVar5 < 1))))
                goto LAB_c063f8c4;
                iVar5 = iVar4 + 1;
                iVar4 = iVar4 + 1;
              } while ((*(int *)(iVar2 + 0x18) != 0) &&
                      (iVar2 = *(int *)(iVar2 + 0x18) + -0x18, iVar2 != 0));
            }
            iVar8 = iVar8 + 1;
            iVar4 = iVar5;
            if (iVar8 == 0x10) break;
            iVar5 = **(int **)(iVar9 + 0x2c);
          }
        }
      }
      if ((puVar6[0x71] != 0) && (iVar9 = *(int *)(puVar6[0x71] + 8), iVar9 != 0)) {
        if ((iStack_38 <= iVar4) &&
           ((-1 < *(int *)(iVar9 + 8) << 0x1f &&
            (iVar9 = tc_fill_qdisc(param_1,iVar9,*(undefined4 *)(iVar9 + 0x24),
                                   *(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(param_2[1] + 8),
                                   2,0x24), iVar9 < 1)))) {
          param_2[10] = iVar1;
          param_2[0xb] = iVar4;
          return *(undefined4 *)(param_1 + 0x54);
        }
        iVar4 = iVar4 + 1;
      }
    }
    puVar6 = (undefined4 *)*puVar6;
    iVar1 = iVar1 + 1;
    if ((undefined4 **)puVar6 == &DAT_c082e368) {
      param_2[10] = iVar1;
      param_2[0xb] = iVar4;
      return *(undefined4 *)(param_1 + 0x54);
    }
  } while( true );
}
