// 功能：处理 RTM_GETSTATS 转储：解析 ifinfomsg 过滤条件，遍历设备（可按 master/ifindex 过滤），逐个调用 rtnl_fill_statsinfo 生成多条统计消息，返回 skb 列表。
// 名称：rtnl_stats_dump
// 地址：0xc0635044
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_stats_dump(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  int iStack_30;
  int aiStack_2c [2];

  iStack_30 = param_2[0xc];
  aiStack_2c[0] = param_2[0xd];
  param_2[9] = DAT_c082e378;
  iStack_38 = param_2[10];
  iVar5 = param_2[0xb];
  if ((*(int *)param_2[1] - 0x10U < 0xc) || (iVar6 = ((int *)param_2[1])[6], iVar6 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    if (iStack_38 < 0x100) {
      do {
        iVar3 = 0;
        if (*(int *)(iStack_38 * 4) != 0) {
          iVar4 = *(int *)(iStack_38 * 4) + -0x220;
          if (iVar4 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0;
            do {
              if (iVar5 <= iVar3) {
                iVar1 = rtnl_fill_statsinfo_constprop_0
                                  (param_1,iVar4,*(undefined4 *)(*param_2 + 0x24),
                                   *(undefined4 *)(param_2[1] + 8),2,iVar6,&iStack_30,aiStack_2c);
                if (iVar1 == -0x5a) {
                  if (*(int *)(param_1 + 0x54) == 0) {
                    warn_slowpath_null("net/core/rtnetlink.c",0xfb9);
                  }
                  goto LAB_c063511e;
                }
                if (iVar1 < 0) goto LAB_c063511e;
                iStack_30 = 0;
                aiStack_2c[0] = 0;
                iVar1 = param_2[9];
                if ((param_2[8] != 0) && (param_2[8] != iVar1)) {
                  *(ushort *)(*(int *)(param_1 + 0xa8) + 6) =
                       *(ushort *)(*(int *)(param_1 + 0xa8) + 6) | 0x10;
                  iVar1 = param_2[9];
                }
                param_2[8] = iVar1;
              }
              iVar3 = iVar3 + 1;
            } while ((*(int *)(iVar4 + 0x220) != 0) &&
                    (iVar4 = *(int *)(iVar4 + 0x220) + -0x220, iVar4 != 0));
          }
        }
        iVar5 = 0;
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 != 0x100);
    }
    else {
      iVar3 = 0;
    }
LAB_c063511e:
    param_2[0xc] = iStack_30;
    param_2[0xd] = aiStack_2c[0];
    param_2[0xb] = iVar3;
    param_2[10] = iStack_38;
    uVar2 = *(undefined4 *)(param_1 + 0x54);
  }
  return uVar2;
}
