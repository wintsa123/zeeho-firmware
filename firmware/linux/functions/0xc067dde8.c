// 功能：处理NETDEV地址增删事件（NETDEV_UP/DOWN）：增地址调fib_add_ifaddr，删地址调fib_del_ifaddr/fib_disable_ip并刷新路由缓存。
// 名称：fib_inetaddr_event
// 地址：0xc067dde8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_inetaddr_event(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;

  if (param_2 == 1) {
    fib_add_ifaddr(param_3);
    HintPreloadData(0xc082e570);
    do {
      ExclusiveAccess(0xc082e570);
      bVar1 = (bool)hasExclusiveAccess(0xc082e570);
    } while (!bVar1);
    DAT_c082e570 = DAT_c082e570 + 1;
    rt_cache_flush(&DAT_c082e2c8);
    return 0;
  }
  if (param_2 == 2) {
    uVar2 = **(undefined4 **)(param_3 + 0xc);
    fib_del_ifaddr(param_3,0);
    HintPreloadData(0xc082e570);
    do {
      ExclusiveAccess(0xc082e570);
      bVar1 = (bool)hasExclusiveAccess(0xc082e570);
    } while (!bVar1);
    if (*(int *)(*(int *)(param_3 + 0xc) + 0xc) == 0) {
      DAT_c082e570 = DAT_c082e570 + 1;
      fib_disable_ip(uVar2,2,1);
    }
    else {
      DAT_c082e570 = DAT_c082e570 + 1;
      rt_cache_flush(&DAT_c082e2c8);
    }
  }
  return 0;
}
