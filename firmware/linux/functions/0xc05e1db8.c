// 功能：注册名为 iap 的字符设备：分配设备号、初始化并添加 cdev，创建 iapkthread-ncm 内核线程，初始化读/主等待队列和全局链表，供 Apple IAP 协议收发包使用。
// 名称：iap_probe
// 地址：0xc05e1db8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int iap_probe(void)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_1c [2];

  auStack_1c[0] = 0x706169;
  iVar1 = alloc_chrdev_region(&DAT_c084aa34,0,1,auStack_1c);
  if (iVar1 < 0) {
    printk(&DAT_c0779d2c,_DAT_c084aa2c);
  }
  else {
    uVar2 = _DAT_c084aa34 >> 0x14;
    _DAT_c084aa2c = uVar2;
    cdev_init(0xc084aa38,&DAT_c082b094);
    _DAT_c084aa60 = &DAT_c082b094;
    _DAT_c084aa5c = 0;
    iVar1 = cdev_add(0xc084aa38,uVar2 << 0x14,1);
    if (iVar1 != 0) {
      printk(&DAT_c0779d4c,iVar1);
      printk(&DAT_c0779dc0);
      unregister_chrdev_region(_DAT_c084aa34,1);
      return iVar1;
    }
    *_DAT_c084a838 = 0;
    if (_DAT_c084a850 == 0) {
      __init_waitqueue_head(&DAT_c084a840,"&(my_iap_dev.read_queue)",&DAT_c084aa74);
      __init_waitqueue_head(0xc084a848,"&(my_iap_dev.main_queue)",&DAT_c084aa74);
      _DAT_c084a850 = kthread_create_on_node(0xc05e1899,0,0xffffffff,"iapkthread-ncm");
      wake_up_process();
    }
    DAT_c084aa24 = 0;
    _DAT_c084a830 = &DAT_c084a830;
    DAT_c084a860 = 0;
    _DAT_c084a864 = 0;
    _DAT_c084a94c = 0;
    _DAT_c084a858 = 0;
    _DAT_c084a834 = &DAT_c084a830;
    printk(&DAT_c0779da8);
    iVar1 = 0;
  }
  return iVar1;
}
