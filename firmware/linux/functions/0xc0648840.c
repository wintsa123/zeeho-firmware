// 功能：填充 genetlink 控制族的家族信息消息：genlmsg_put 建立响应头，nla_put 依次写入 family id、name、version、hdrsize、maxattr、ops、mcast_groups 与 family_flags 等属性，空间不足时 skb_trim 并返回 -EMSGSIZE。
// 名称：ctrl_fill_info
// 地址：0xc0648840
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ctrl_fill_info(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              int param_5,undefined1 param_6)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  short *psVar9;
  char *__s;
  uint uVar10;
  uint auStack_2c [2];

  iVar1 = genlmsg_put(param_5,param_2,param_3,&DAT_c082fa04,param_4,param_6);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  sVar2 = strlen((char *)(param_1 + 2));
  iVar3 = nla_put(param_5,2,sVar2 + 1,param_1 + 2);
  if (iVar3 == 0) {
    auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*param_1);
    iVar3 = nla_put(param_5,1,2,auStack_2c);
    if (iVar3 == 0) {
      auStack_2c[0] = param_1[6];
      iVar3 = nla_put(param_5,3,4,auStack_2c);
      if (iVar3 == 0) {
        auStack_2c[0] = param_1[1];
        iVar3 = nla_put(param_5,4,4,auStack_2c);
        if (iVar3 == 0) {
          auStack_2c[0] = param_1[7];
          iVar3 = nla_put(param_5,5,4,auStack_2c);
          if (iVar3 == 0) {
            if (param_1[0x10] != 0) {
              psVar9 = *(short **)(param_5 + 0x9c);
              uVar6 = nla_put(param_5,6,0,0);
              uVar6 = uVar6 >> 0x1f;
              if (psVar9 == (short *)0x0) {
                uVar6 = 1;
              }
              if (uVar6 != 0) goto LAB_c064887a;
              if (param_1[0x10] != 0) {
                iVar3 = 0;
                uVar6 = 0;
                do {
                  uVar6 = uVar6 + 1;
                  piVar7 = (int *)(param_1[0xe] + iVar3);
                  iVar3 = iVar3 + 0x18;
                  uVar5 = (uint)*(byte *)((int)piVar7 + 0x16);
                  if (piVar7[3] != 0) {
                    uVar5 = uVar5 | 4;
                  }
                  if (piVar7[1] != 0) {
                    uVar5 = uVar5 | 2;
                  }
                  if (*piVar7 != 0) {
                    uVar5 = uVar5 | 8;
                  }
                  psVar8 = *(short **)(param_5 + 0x9c);
                  iVar4 = nla_put(param_5,uVar6,0);
                  if (psVar8 == (short *)0x0 || iVar4 < 0) goto LAB_c064887a;
                  auStack_2c[0] = (uint)*(byte *)(piVar7 + 5);
                  iVar4 = nla_put(param_5,1,4,auStack_2c);
                  if ((iVar4 != 0) ||
                     (auStack_2c[0] = uVar5, iVar4 = nla_put(param_5,2,4,auStack_2c), iVar4 != 0))
                  goto LAB_c064887a;
                  *psVar8 = (short)*(undefined4 *)(param_5 + 0x9c) - (short)psVar8;
                } while (uVar6 < (uint)param_1[0x10]);
              }
              *psVar9 = (short)*(undefined4 *)(param_5 + 0x9c) - (short)psVar9;
            }
            if (param_1[0x11] != 0) {
              psVar9 = *(short **)(param_5 + 0x9c);
              uVar6 = nla_put(param_5,7,0);
              uVar6 = uVar6 >> 0x1f;
              if (psVar9 == (short *)0x0) {
                uVar6 = 1;
              }
              if (uVar6 != 0) goto LAB_c064887a;
              if (param_1[0x11] != 0) {
                uVar6 = 0;
                do {
                  __s = (char *)(param_1[0xf] + uVar6 * 0x10);
                  uVar10 = uVar6 + 1;
                  psVar8 = *(short **)(param_5 + 0x9c);
                  uVar5 = nla_put(param_5,uVar10,0);
                  uVar5 = uVar5 >> 0x1f;
                  if (psVar8 == (short *)0x0) {
                    uVar5 = 1;
                  }
                  if (uVar5 != 0) goto LAB_c064887a;
                  auStack_2c[0] = uVar6 + param_1[0x12];
                  iVar3 = nla_put(param_5,2,4,auStack_2c);
                  if (iVar3 != 0) goto LAB_c064887a;
                  sVar2 = strlen(__s);
                  iVar3 = nla_put(param_5,1,sVar2 + 1,__s);
                  if (iVar3 != 0) goto LAB_c064887a;
                  *psVar8 = (short)*(undefined4 *)(param_5 + 0x9c) - (short)psVar8;
                  uVar6 = uVar10;
                } while (uVar10 < (uint)param_1[0x11]);
              }
              *psVar9 = (short)*(undefined4 *)(param_5 + 0x9c) - (short)psVar9;
            }
            *(int *)(iVar1 + -0x14) = *(int *)(param_5 + 0x9c) - (iVar1 + -0x14);
            return 0;
          }
        }
      }
    }
  }
LAB_c064887a:
  uVar6 = iVar1 - 0x14;
  if (uVar6 != 0) {
    uVar5 = *(uint *)(param_5 + 0xa8);
    if (uVar6 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(param_5 + 0xa8);
    }
    skb_trim(param_5,uVar6 - uVar5);
  }
  return 0xffffffa6;
}
