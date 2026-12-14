// 功能：为网络命名空间分配并注册 loopback 回环设备，将设备保存到 net->loopback_dev；注册失败时释放设备或触发内核错误。
// 名称：loopback_net_init
// 地址：0xc07ec574
// 组件：Linux
// 反编译器：Ghidra 12.2

void loopback_net_init(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = alloc_netdev_mqs(0,&DAT_c0762998,0,0xc05b56bd,1,1);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = register_netdev();
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0xc0) != 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc07ec5b4);
        (*pcVar1)();
      }
      *(int *)(param_1 + 0xc4) = iVar2;
      return;
    }
    free_netdev(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  panic("loopback: Failed to register netdevice: %d\n",iVar3);
}
