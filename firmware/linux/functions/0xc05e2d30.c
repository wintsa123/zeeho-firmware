// 功能：初始化 IAP-EAN 字符设备：分配设备号并添加 cdev，创建 iapkthread 内核线程、初始化读队列与主队列，复位环形链表和状态计数。
// 名称：iap_ean_probe
// 地址：0xc05e2d30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int iap_ean_probe(void)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_1c [2];

  auStack_1c[0] = 0x706169;
  iVar1 = alloc_chrdev_region(&DAT_c084aa34,0,1,auStack_1c);
  if (iVar1 < 0) {
    printk(&DAT_c077a250,_DAT_c084a9e8);
  }
  else {
    uVar2 = _DAT_c084aa34 >> 0x14;
    _DAT_c084a9e8 = uVar2;
    cdev_init(0xc084aa38,&DAT_c082b1bc);
    _DAT_c084aa60 = &DAT_c082b1bc;
    _DAT_c084aa5c = 0;
    iVar1 = cdev_add(0xc084aa38,uVar2 << 0x14,1);
    if (iVar1 != 0) {
      printk(&DAT_c077a078,iVar1);
      printk(&DAT_c077a2d4);
      unregister_chrdev_region(_DAT_c084aa34,1);
      return iVar1;
    }
    *_DAT_c084a838 = 0;
    if (_DAT_c084a820 == 0) {
      __init_waitqueue_head(0xc084a810,"&(my_iap_ean_dev.read_queue)",&DAT_c084aabc);
      __init_waitqueue_head(0xc084a818,"&(my_iap_ean_dev.main_queue)",&DAT_c084aabc);
      _DAT_c084a820 = kthread_create_on_node(0xc05dd8e9,0,0xffffffff,"iapkthread");
      wake_up_process();
    }
    DAT_c084a860 = 0;
    _DAT_c084a830 = &DAT_c084a830;
    DAT_c084aa24 = 0;
    _DAT_c084a8dc = 0;
    _DAT_c084a9c8 = 0;
    _DAT_c084a828 = 0;
    _DAT_c084a834 = &DAT_c084a830;
    printk(&DAT_c077a2bc);
    iVar1 = 0;
  }
  return iVar1;
}
