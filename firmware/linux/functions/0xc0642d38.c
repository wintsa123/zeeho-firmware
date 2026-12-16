// 功能：HTB 类 netlink 导出：填充类报告的父类句柄与 TCA_HTB_PARMS（rate/ceil/buffer/quantum/level/prio），按需写 64 位速率表 TCA_HTB_RTAB/CTAB，失败时 skb_trim 回滚。
// 名称：htb_dump_class
// 地址：0xc0642d38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_dump_class(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 uStack_44;
  byte bStack_43;
  undefined2 uStack_42;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  byte bStack_37;
  undefined2 uStack_36;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar3 = 0xffffffff;
  if ((undefined4 *)param_2[0x19] != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)param_2[0x19];
  }
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  *(undefined4 *)(param_4 + 8) = *param_2;
  if ((param_2[0x17] == 0) && (param_2[0x36] != 0)) {
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_2[0x36] + 0x20);
  }
  psVar4 = *(short **)(param_3 + 0x9c);
  iVar1 = nla_put(param_3,2,0);
  if (psVar4 == (short *)0x0 || iVar1 < 0) {
    return 0xffffffff;
  }
  __memzero(&uStack_44,0x2c);
  __memzero(&uStack_44,0xc);
  uStack_3c = param_2[4];
  if (param_2[5] != 0) {
    uStack_3c = 0xffffffff;
  }
  uStack_2c = (uint)param_2[0xc] >> 6 | param_2[0xd] << 0x1a;
  uStack_42 = *(undefined2 *)(param_2 + 7);
  bStack_43 = *(byte *)((int)param_2 + 0x1e) & 0xf;
  __memzero(&uStack_38,0xc);
  uStack_30 = param_2[8];
  uStack_36 = *(undefined2 *)(param_2 + 0xb);
  if (param_2[9] != 0) {
    uStack_30 = 0xffffffff;
  }
  bStack_37 = *(byte *)((int)param_2 + 0x2e) & 0xf;
  uStack_1c = param_2[0x12];
  uStack_28 = (uint)param_2[0xe] >> 6 | param_2[0xf] << 0x1a;
  uStack_24 = param_2[0x13];
  uStack_20 = param_2[0x17];
  iVar1 = nla_put(param_3,1,0x2c,&uStack_44);
  if (iVar1 == 0) {
    uStack_50 = param_2[4];
    iStack_4c = param_2[5];
    if ((iStack_4c == 0) || (iVar1 = nla_put_64bit(param_3,6,8,&uStack_50,8), iVar1 == 0)) {
      uStack_50 = param_2[8];
      iStack_4c = param_2[9];
      if ((iStack_4c == 0) || (iVar1 = nla_put_64bit(param_3,7,8,&uStack_50,8), iVar1 == 0)) {
        *psVar4 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar4;
        return *(undefined4 *)(param_3 + 0x54);
      }
    }
  }
  psVar2 = *(short **)(param_3 + 0xa8);
  if (psVar4 < psVar2) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    psVar2 = *(short **)(param_3 + 0xa8);
  }
  skb_trim(param_3,(int)psVar4 - (int)psVar2);
  return 0xffffffff;
}
