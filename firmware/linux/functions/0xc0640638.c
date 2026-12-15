// 功能：导出 tcf_exts 动作属性到 netlink skb：police 类型写入对应属性并调用旧式 tcf_action_dump_old，普通类型写入动作属性并通过 tcf_action_dump 输出动作列表，成功后回填属性长度，失败裁剪 skb 返回 -1。
// 名称：tcf_exts_dump
// 地址：0xc0640638
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_exts_dump(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  undefined1 *puStack_20;
  int *piStack_1c;

  if (param_2[3] == 0) {
    return 0;
  }
  if (param_2[1] == 0) {
    return 0;
  }
  if (*param_2 == 7) {
    if (param_2[4] == 0) {
      return 0;
    }
    psVar4 = *(short **)(param_1 + 0x9c);
    iVar5 = *(int *)param_2[2];
    iVar2 = nla_put(param_1,param_2[4],0);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (psVar4 == (short *)0x0 || iVar5 == 0) {
      if (psVar4 == (short *)0x0) {
        return 0xffffffff;
      }
      goto LAB_c06406c4;
    }
    iVar2 = tcf_action_dump_old(param_1,iVar5,0,0);
  }
  else {
    psVar4 = *(short **)(param_1 + 0x9c);
    puStack_20 = (undefined1 *)&puStack_20;
    piStack_1c = (int *)&puStack_20;
    iVar2 = nla_put(param_1,param_2[3],0);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (psVar4 == (short *)0x0) {
      return 0xffffffff;
    }
    if (0 < param_2[1]) {
      iVar2 = 0;
      do {
        iVar5 = *(int *)(param_2[2] + iVar2 * 4);
        iVar2 = iVar2 + 1;
        *(undefined1 ***)(iVar5 + 0xc) = &puStack_20;
        *(int **)(iVar5 + 0x10) = piStack_1c;
        piVar1 = (int *)(iVar5 + 0xc);
        *piStack_1c = iVar5 + 0xc;
        piStack_1c = piVar1;
      } while (iVar2 < param_2[1]);
    }
    iVar2 = tcf_action_dump(param_1,&puStack_20,0);
  }
  if (-1 < iVar2) {
    *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
    return 0;
  }
LAB_c06406c4:
  psVar3 = *(short **)(param_1 + 0xa8);
  if (psVar4 < psVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    psVar3 = *(short **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)psVar4 - (int)psVar3);
  return 0xffffffff;
}
