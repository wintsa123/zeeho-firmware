// 功能：注册 RTC 设备：从 IDA 分配设备号，分配并清零 rtc_device，初始化互斥锁、等待队列、闹钟定时器和 hrtimer，设置 rtc%d 设备名与驱动 ops，读取初始闹钟并校验，最后 device_register 发布设备。
// 名称：rtc_device_register
// 地址：0xc05e97e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
rtc_device_register(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [40];

  puVar1 = (undefined4 *)ida_simple_get(0xc084aae8,0,0,0x24000c0);
  if (-1 < (int)puVar1) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
    uVar3 = _DAT_c084ab04;
    if (puVar2 == (undefined4 *)0x0) {
      ida_simple_remove(0xc084aae8,puVar1);
      puVar1 = (undefined4 *)&DAT_fffffff4;
    }
    else {
      puVar2[0x55] = param_3;
      puVar2[0x6e] = 1;
      puVar2[0x6f] = 0x40;
      puVar2[0x48] = uVar3;
      puVar2[0x4f] = puVar1;
      puVar2[0x4e] = param_4;
      *puVar2 = param_2;
      uVar3 = rtc_get_dev_attribute_groups();
      puVar2[0x4a] = 0xc05e97c5;
      puVar2[0x49] = uVar3;
      __mutex_init(puVar2 + 0x56,"&rtc->ops_lock",&DAT_c084ab08);
      __init_waitqueue_head(puVar2 + 0x6a,"&rtc->irq_queue",&DAT_c084ab08);
      puVar2[0x97] = 0xffffffe0;
      puVar2[0x9a] = 0xc05ea56d;
      puVar2[0x98] = puVar2 + 0x98;
      puVar2[0x99] = puVar2 + 0x98;
      puVar2[0x70] = 0;
      puVar2[0x71] = 0;
      rtc_timer_init(puVar2 + 0x72,0xc05ea519,puVar2);
      rtc_timer_init(puVar2 + 0x7e,0xc05ea521,puVar2);
      hrtimer_init(puVar2 + 0x8a,1,1);
      puVar2[0x96] = 0;
      puVar2[0x92] = 0xc05ea529;
      strlcpy(puVar2 + 0x50,param_1,0x14);
      dev_set_name(puVar2,"rtc%d",puVar1);
      iVar4 = __rtc_read_alarm(puVar2,auStack_50);
      if ((iVar4 == 0) && (iVar4 = rtc_valid_tm(auStack_4c), iVar4 == 0)) {
        rtc_initialize_alarm(puVar2,auStack_50);
      }
      rtc_dev_prepare(puVar2);
      puVar1 = (undefined4 *)device_register(puVar2);
      if (puVar1 == (undefined4 *)0x0) {
        rtc_dev_add_device();
        rtc_proc_add_device(puVar2);
        iVar4 = puVar2[0xb];
        if (iVar4 == 0) {
          iVar4 = puVar2[2];
        }
        _dev_info(param_2,"rtc core: registered %s as %s\n",puVar2 + 0x50,iVar4);
        return puVar2;
      }
      put_device(puVar2);
    }
  }
  dev_err(param_2,"rtc core: unable to register %s, err = %d\n",param_1,puVar1);
  return puVar1;
}
