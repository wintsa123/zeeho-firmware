// 功能：响应网络设备事件（地址变更、下线等）：发送 NA、使邻居项失效并触发 IPv6 路由 GC。
// 名称：ndisc_netdev_event
// 地址：0xc06aaec0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_netdev_event(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_3;
  switch(param_2) {
  case 2:
    neigh_ifdown(&DAT_c0832b40,iVar4);
    fib6_run_gc(0,&DAT_c082e2c8);
    return 0;
  case 4:
    if (param_3[1] << 0x18 < 0) {
      neigh_changeaddr(&DAT_c0832b40,iVar4,param_3,param_3[1] << 0x18,param_4);
    }
    break;
  case 8:
    neigh_changeaddr(&DAT_c0832b40,iVar4,param_3,param_4,param_4);
    fib6_run_gc(0,&DAT_c082e2c8);
  case 1:
    iVar3 = *(int *)(iVar4 + 0x1c4);
    if (iVar3 != 0) {
      piVar2 = (int *)(iVar3 + 0x74);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 300) != 0) {
        ndisc_send_unsol_na(iVar4);
      }
      piVar2 = (int *)(iVar3 + 0x74);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        in6_dev_finish_destroy(iVar3);
      }
    }
    break;
  case 0x13:
    ndisc_send_unsol_na(iVar4);
    return 0;
  }
  return 0;
}
