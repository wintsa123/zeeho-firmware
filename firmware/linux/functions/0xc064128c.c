// 功能：导出全部动作（RTM_GETACTION）：从请求上下文取 kind 属性并查找对应动作 ops，构造 nlmsghdr 与 TCA_ACT_KIND 属性后调用 ops 的 dump 遍历回调输出动作，成功回填消息长度并设置 NLM_F_MULTI，失败裁剪 skb，最后 module_put。
// 名称：tc_dump_action
// 地址：0xc064128c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_dump_action(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;

  uVar5 = *(uint *)(param_1 + 0x9c);
  iVar1 = find_dump_kind(param_2[1]);
  if (iVar1 == 0) {
    printk(&DAT_c07857bc);
  }
  else {
    iVar1 = tc_lookup_action();
    if (iVar1 != 0) {
      if (((*(int *)(param_1 + 0x58) == 0) &&
          (0x13 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) &&
         (piVar2 = (int *)__nlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                      *(undefined4 *)(param_2[1] + 8),
                                      *(undefined2 *)(param_2[1] + 4),4,0), piVar2 != (int *)0x0)) {
        *(undefined2 *)(piVar2 + 4) = 0;
        *(undefined2 *)((int)piVar2 + 0x12) = 0;
        psVar6 = *(short **)(param_1 + 0x9c);
        uVar3 = nla_put(param_1,1,0,0);
        uVar3 = uVar3 >> 0x1f;
        if (psVar6 == (short *)0x0) {
          uVar3 = 1;
        }
        if (uVar3 == 0) {
          iVar4 = (**(code **)(iVar1 + 0x38))(&DAT_c082e2c8,param_1,param_2,0x32,iVar1);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              if (uVar5 == 0) {
                *piVar2 = *(int *)(param_1 + 0x9c);
              }
              else {
                uVar3 = *(uint *)(param_1 + 0xa8);
                if (uVar5 < uVar3) {
                  warn_slowpath_null("include/net/netlink.h",0x216);
                  uVar3 = *(uint *)(param_1 + 0xa8);
                }
                skb_trim(param_1,uVar5 - uVar3);
                *piVar2 = *(int *)(param_1 + 0x9c) - uVar5;
              }
            }
            else {
              *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
              iVar4 = *(int *)(param_1 + 0x54);
              *piVar2 = *(int *)(param_1 + 0x9c) - uVar5;
              if (*(int *)(*param_2 + 0x24) != 0 && iVar4 != 0) {
                *(ushort *)((int)piVar2 + 6) = *(ushort *)((int)piVar2 + 6) | 2;
              }
            }
            module_put(*(undefined4 *)(iVar1 + 0x20));
            return *(undefined4 *)(param_1 + 0x54);
          }
        }
      }
      module_put(*(undefined4 *)(iVar1 + 0x20));
      if (uVar5 != 0) {
        uVar3 = *(uint *)(param_1 + 0xa8);
        if (uVar5 < uVar3) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar3 = *(uint *)(param_1 + 0xa8);
        }
        skb_trim(param_1,uVar5 - uVar3);
      }
      return *(undefined4 *)(param_1 + 0x54);
    }
  }
  return 0;
}
