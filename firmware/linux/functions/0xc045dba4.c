// 功能：准备 taskstats/cgroupstats 的 netlink 回复 skb：分配 skb 后用 genlmsg_put 填写 generic netlink 头，区分主动请求与通知序号。
// 名称：prepare_reply
// 地址：0xc045dba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepare_reply(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __alloc_skb((param_4 + 7U & 0xfffffffc) + 0x10,0x24000c0,0,0xffffffff);
  iVar2 = DAT_c08186e0;
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      disableIRQinterrupts();
      DAT_c08186e0 = DAT_c08186e0 + 1;
      iVar2 = genlmsg_put(iVar1,0,iVar2,&DAT_c0818688,0,param_2);
    }
    else {
      iVar2 = genlmsg_put(iVar1,param_1[1],*param_1,&DAT_c0818688,0,param_2);
    }
    if (iVar2 == 0) {
      kfree_skb(iVar1);
      uVar3 = 0xffffffea;
    }
    else {
      uVar3 = 0;
      *param_3 = iVar1;
    }
  }
  return uVar3;
}
