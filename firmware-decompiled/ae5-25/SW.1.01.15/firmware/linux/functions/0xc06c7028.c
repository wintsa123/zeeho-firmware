// 功能：策略 dump 的单条产出回调：当发送内存占用超过接收内存的2/3时返回-ENOBUFS 让上层暂停；否则把当前 xfrm_policy 转成 SADB_X_SPDDUMP 消息，序号置 param_3+1、类型取套接字保存的 dump 类型并填消息头，存入挂起槽(已有旧消息先广播)，返回0。
// 名称：dump_sp
// 地址：0xc06c7028
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dump_sp(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;

  if (*(int *)(param_4 + 0xac) * 2 < *(int *)(param_4 + 0x88) * 3) {
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = pfkey_xfrm_policy2msg_prep();
    if (uVar2 < 0xfffff001) {
      uVar3 = pfkey_xfrm_policy2msg(uVar2,param_1,param_2);
      if (-1 < (int)uVar3) {
        uVar1 = *(undefined1 *)(param_4 + 0x1d0);
        puVar4 = *(undefined1 **)(uVar2 + 0xa8);
        *(int *)(puVar4 + 8) = param_3 + 1;
        *puVar4 = uVar1;
        puVar4[1] = 0x12;
        puVar4[3] = 0;
        puVar4[2] = 0;
        *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_4 + 0x1d4);
        if (*(int *)(param_4 + 500) != 0) {
          pfkey_broadcast(*(int *)(param_4 + 500),0x2080020,1,param_4,&DAT_c082e2c8);
        }
        *(uint *)(param_4 + 500) = uVar2;
        return 0;
      }
      kfree_skb(uVar2);
      uVar2 = uVar3;
    }
  }
  return uVar2;
}
