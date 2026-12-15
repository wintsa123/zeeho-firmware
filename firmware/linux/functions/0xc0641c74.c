// 功能：导出动作链表：遍历以 head 为头的动作列表，为每个动作写嵌套属性（类型取自动作 order 字段 piVar3[-1]）并调用 tcf_action_dump_1 输出内容，成功后回填属性长度；遇失败裁剪 skb 并返回错误码，遍历完返回 0。
// 名称：tcf_action_dump
// 地址：0xc0641c74
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_dump(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;

  piVar3 = (int *)*param_2;
  while( true ) {
    if (param_2 == piVar3) {
      return 0;
    }
    psVar5 = *(short **)(param_1 + 0x9c);
    uVar2 = nla_put(param_1,piVar3[-1],0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar5 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) break;
    iVar1 = tcf_action_dump_1(param_1,piVar3 + -3,param_3,param_4);
    if (iVar1 < 0) {
      psVar4 = *(short **)(param_1 + 0xa8);
      if (psVar5 < psVar4) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar4 = *(short **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)psVar5 - (int)psVar4);
      return iVar1;
    }
    *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
    piVar3 = (int *)*piVar3;
  }
  return -0x16;
}
