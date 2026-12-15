// 功能：处理 tcp_metrics GET 命令：解析请求键并查找条目，分配应答 skb 填充地址与度量属性后通过 netlink_unicast 返回。
// 名称：tcp_metrics_nl_cmd_get
// 地址：0xc066ef70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_metrics_nl_cmd_get(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uStack_4c;
  int aiStack_48 [5];
  int aiStack_34 [5];

  uVar1 = __parse_nl_addr(param_2,aiStack_34,&uStack_4c,0,1,2);
  if (-1 < (int)uVar1) {
    iVar2 = __parse_nl_addr(param_2,aiStack_48,0,0,0xb,0xc);
    iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar3 != 0) {
      iVar4 = genlmsg_put(iVar3,param_2[1],*param_2,&DAT_c08301e8,0,*(undefined1 *)param_2[3]);
      if (iVar4 == 0) {
        uVar1 = 0xffffffa6;
      }
      else {
        uStack_4c = uStack_4c * 0x61c88647 >> (0x20U - DAT_c0802d3c & 0xff);
        piVar8 = *(int **)(DAT_c0802d40 + uStack_4c * 4);
        if (piVar8 == (int *)0x0) {
          uVar1 = 0xfffffffd;
        }
        else {
          do {
            if ((short)piVar8[10] == 2) {
              iVar9 = 8;
            }
            else {
              iVar9 = 0x10;
            }
            piVar5 = piVar8 + 6;
            piVar7 = aiStack_34;
            do {
              piVar6 = piVar5 + 1;
              if (*piVar5 != *piVar7) goto LAB_c066f022;
              piVar5 = piVar6;
              piVar7 = piVar7 + 1;
            } while (piVar6 != (int *)(iVar9 + (int)(piVar8 + 6)));
            if (iVar2 < 0) {
LAB_c066f06e:
              uVar1 = tcp_metrics_fill_info(iVar3,piVar8);
              goto LAB_c066f07e;
            }
            if ((short)piVar8[5] == 2) {
              iVar9 = 8;
            }
            else {
              iVar9 = 0x10;
            }
            piVar5 = aiStack_48;
            piVar7 = piVar8 + 1;
            while( true ) {
              piVar6 = piVar7 + 1;
              if (*piVar7 != *piVar5) break;
              piVar5 = piVar5 + 1;
              piVar7 = piVar6;
              if (piVar6 == (int *)(iVar9 + (int)(piVar8 + 1))) goto LAB_c066f06e;
            }
LAB_c066f022:
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
          uVar1 = 0xfffffffd;
LAB_c066f07e:
          if (-1 < (int)uVar1) {
            *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
            uVar1 = netlink_unicast(0,iVar3,param_2[1],0x40);
            return uVar1 & (int)uVar1 >> 0x1f;
          }
        }
      }
      kfree_skb(iVar3);
      return uVar1;
    }
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
