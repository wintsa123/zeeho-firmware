// 功能：初始化网络设备核心：注册 proc 节点、kobject 类、pernet 子系统、网络设备通知与 NET_RX/NET_TX 软中断，并初始化 dst 子系统，分配失败返回 -ENOMEM。
// 名称：net_dev_init
// 地址：0xc07edf8e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_dev_init(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;

  if (DAT_c082eecc == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07edf9c);
    (*pcVar1)();
  }
  iVar2 = dev_proc_init();
  if ((iVar2 == 0) && (iVar2 = netdev_kobject_init(), iVar2 == 0)) {
    puVar3 = &DAT_c0800e94;
    DAT_c0800e8c = &DAT_c0800e8c;
    DAT_c0800e90 = &DAT_c0800e8c;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      puVar3 = puVar3 + 2;
    } while (iVar2 != 0x10);
    DAT_c0800e84 = &DAT_c0800e84;
    DAT_c0800e88 = &DAT_c0800e84;
    iVar2 = register_pernet_subsys(&DAT_c07fc320);
    if (iVar2 == 0) {
      DAT_c083460c = 0x40;
      DAT_c0834614 = 0xc0627a7d;
      DAT_c08345c4 = &DAT_c08345c0;
      DAT_c082ef00 = 0xc0624add;
      DAT_c08345f0 = &DAT_c08345f0;
      DAT_c08345f4 = &DAT_c08345f0;
      DAT_c082eef4 = 0xffffffe0;
      DAT_c082eef8 = &DAT_c082eef8;
      DAT_c082eefc = &DAT_c082eef8;
      DAT_c08345c0 = &DAT_c08345c0;
      DAT_c08345c8 = &DAT_c08345c8;
      DAT_c08345cc = &DAT_c08345c8;
      DAT_c08345e4 = &DAT_c08345e0;
      DAT_c082eecc = iVar2;
      DAT_c08345d0 = iVar2;
      DAT_c08345f8 = iVar2;
      iVar2 = register_pernet_device(&DAT_c07fc2a8);
      if ((iVar2 == 0) && (iVar2 = register_pernet_device(&DAT_c07fc33c), iVar2 == 0)) {
        open_softirq(2,0xc062690d);
        open_softirq(3,0xc0627489);
        dst_subsys_init();
        return 0;
      }
    }
  }
  return 0xfffffff4;
}
