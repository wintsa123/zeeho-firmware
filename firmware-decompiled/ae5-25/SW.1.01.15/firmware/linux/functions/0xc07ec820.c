// 功能：功能未能确认；可见对 __init_waitqueue_head、__mutex_init 的调用。
// 名称：sunplus_usb_host_delay_init
// 地址：0xc07ec820
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sunplus_usb_host_delay_init(void)

{
  int iVar1;

  _DAT_c084a594 = &DAT_c084a594;
  _DAT_c084a598 = &DAT_c084a594;
  _DAT_c084a590 = 0;
  _DAT_c084a588 = 0;
  __init_waitqueue_head(0xc084a5a8,"&hcd_init_queue[i]");
  _DAT_c084a568 = 1;
  _DAT_c084a56c = &DAT_c084a56c;
  _DAT_c084a570 = &DAT_c084a56c;
  __mutex_init(0xc084a54c,"&usb_psu_mutex[i]",&DAT_c084a5b8);
  _DAT_c084a5a0 = &DAT_c084a5a0;
  _DAT_c084a5a4 = &DAT_c084a5a0;
  _DAT_c084a59c = 0;
  _DAT_c084a58c = 0;
  __init_waitqueue_head(0xc084a5b0,"&hcd_init_queue[i]",0xc084a5a8);
  _DAT_c084a578 = &DAT_c084a578;
  _DAT_c084a57c = &DAT_c084a578;
  _DAT_c084a574 = 1;
  __mutex_init(0xc084a558,"&usb_psu_mutex[i]",&DAT_c084a5b8);
  DAT_c08260bc = 0;
  printk(&DAT_c07740bc,0);
  iVar1 = sp_config_get_int("gpio_ctrl_vbus",&DAT_c08260a8);
  if (iVar1 == 0) {
    printk(&DAT_c07740e8,1);
  }
  else {
    printk(&DAT_c0774104,1);
  }
  DAT_c084a581 = DAT_c084a581 | 3;
  _DAT_c084a584 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"usb_delay_init");
  if (_DAT_c084a584 == 0) {
    printk("USB init DELAY queue fail\n");
  }
  else {
    _DAT_c084a5bc = &DAT_c084a5bc;
    _DAT_c084a5c0 = &DAT_c084a5bc;
    _DAT_c084a5c4 = 0xc0614f2d;
    _DAT_c084a5b8 = 0xffffffe0;
    init_timer_key(0xc084a5c8,0x200000,0,0);
    _DAT_c084a5d8 = &DAT_c084a5b8;
    _DAT_c084a5d4 = 0xc042c781;
    queue_delayed_work_on(1,_DAT_c084a584,&DAT_c084a5b8,0);
  }
  return 0;
}
