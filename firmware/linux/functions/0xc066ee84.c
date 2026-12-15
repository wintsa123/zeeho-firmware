// 功能：netlink dump 遍历 tcp_metrics：逐条生成通用 netlink 头并填充度量信息，空间不足时调整消息长度并继续。
// 名称：tcp_metrics_nl_dump
// 地址：0xc066ee84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_metrics_nl_dump(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uStack_34;

  uStack_34 = param_2[10];
  iVar6 = param_2[0xb];
  uVar3 = 1 << (DAT_c0802d3c & 0xff);
  iVar7 = iVar6;
  if (uStack_34 < uVar3) {
    do {
      piVar5 = *(int **)(DAT_c0802d40 + uStack_34 * 4);
      if (piVar5 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        do {
          if (iVar7 <= iVar6) {
            iVar1 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                *(undefined4 *)(param_2[1] + 8),&DAT_c08301e8,2,1);
            if (iVar1 == 0) goto LAB_c066ef32;
            iVar2 = tcp_metrics_fill_info(param_1,piVar5);
            if (iVar2 < 0) {
              uVar3 = iVar1 - 0x14;
              if (uVar3 != 0) {
                uVar4 = *(uint *)(param_1 + 0xa8);
                if (uVar3 < uVar4) {
                  warn_slowpath_null("include/net/netlink.h",0x216);
                  uVar4 = *(uint *)(param_1 + 0xa8);
                }
                skb_trim(param_1,uVar3 - uVar4);
              }
              goto LAB_c066ef32;
            }
            *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
          }
          piVar5 = (int *)*piVar5;
          iVar6 = iVar6 + 1;
        } while (piVar5 != (int *)0x0);
      }
      uStack_34 = uStack_34 + 1;
      iVar7 = 0;
    } while (uStack_34 < uVar3);
  }
LAB_c066ef32:
  param_2[10] = uStack_34;
  param_2[0xb] = iVar6;
  return *(undefined4 *)(param_1 + 0x54);
}
