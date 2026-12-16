// 功能：取消挂在 inet6_ifaddr 上的 DAD 延迟工作项，防止地址被删除后仍由 DAD 工作队列访问。
// 名称：addrconf_del_dad_work
// 地址：0xc069da70
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_del_dad_work(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = cancel_delayed_work(param_1 + 0x34);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x1c);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  return;
}
