// 功能：获取对端 netns ID 并通知新分配：关中断调用 __peernet2id_alloc，如结果为新建（*new=1）则通过 rtnl_net_notifyid 广播 ID 分配事件。
// 名称：peernet2id_alloc
// 地址：0xc0622548
// 组件：Linux
// 反编译器：Ghidra 12.2

int peernet2id_alloc(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte bStack_11;

  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = -1;
  }
  else {
    disableIRQinterrupts();
    bStack_11 = *(int *)(param_2 + 4) != 0;
    iVar1 = __peernet2id_alloc(param_1,param_2,&bStack_11);
    if (iVar1 < 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = bStack_11 & 1;
    }
    if (bVar2 != 0) {
      rtnl_net_notifyid_constprop_0(param_1,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}
