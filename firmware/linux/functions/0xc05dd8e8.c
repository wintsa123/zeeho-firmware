// 功能：IAP/EAN 内核线程主循环：检查 kthread_should_stop 正常退出，否则在事件等待队列 0xc084a818 上等待 DAT_c084a824 状态变化；醒来后根据请求类型处理 IAP/EAN 数据，usb_ep_queue 发送响应，并通过 device_create/device_destroy 切换 mfi_iap_unkown 与 apple 字符设备节点。
// 名称：iap_ean_task_handle
// 地址：0xc05dd8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ean_task_handle(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_3c [24];

  do {
    iVar2 = kthread_should_stop();
    if (iVar2 != 0) {
      return 0;
    }
    if (DAT_c084a824 == '\0') {
      init_wait_entry(auStack_3c);
      while (iVar2 = prepare_to_wait_event(0xc084a818,auStack_3c,1), DAT_c084a824 == '\0') {
        if (iVar2 != 0) goto LAB_c05dda2a;
        schedule();
      }
      finish_wait(0xc084a818,auStack_3c);
    }
LAB_c05dda2a:
    printk(&DAT_c0778b34,*_DAT_c084a838 == 0,DAT_c084a824);
    if (DAT_c084a824 == '\x01') {
      if (*_DAT_c084a838 != 0) {
        *_DAT_c084a838 = 0;
        printk(&DAT_c0778b50,"iap_ean_nuke_read");
        disableIRQinterrupts();
        if (_DAT_c084a830 != (int *)&DAT_c084a830) {
          do {
            piVar1 = _DAT_c084a830;
            piVar4 = _DAT_c084a830 + -9;
            iVar2 = *_DAT_c084a830;
            piVar3 = (int *)_DAT_c084a830[1];
            *(int **)(iVar2 + 4) = piVar3;
            *piVar3 = iVar2;
            *piVar1 = (int)piVar1;
            _DAT_c084a9e0[1] = (int)piVar1;
            *piVar1 = (int)_DAT_c084a9e0;
            piVar1[1] = (int)&DAT_c084a9e0;
            piVar3 = _DAT_c084a838;
            _DAT_c084a9e0 = piVar1;
            piVar1[3] = 0;
            iVar2 = usb_ep_queue(piVar3,piVar4,0x2080020);
            if (iVar2 != 0) {
              printk(&DAT_c0778b5c);
            }
            disableIRQinterrupts();
          } while (_DAT_c084a830 != (int *)&DAT_c084a830);
        }
        printk(&DAT_c0778b7c,"iap_ean_nuke_read");
        device_destroy(_DAT_c084a9ec,_DAT_c084a9e8 << 0x14);
        class_destroy(_DAT_c084a9ec);
        printk(&DAT_c0778b88);
      }
    }
    else if (*_DAT_c084a838 == 0 && DAT_c084a824 == '\x02') {
      _DAT_c084a9ec = __class_create(0,"apple",&DAT_c084a9f0);
      device_create(_DAT_c084a9ec,0,_DAT_c084a9e8 << 0x14,0,"%s","mfi_iap_unkown");
      printk(&DAT_c0778bac);
      *_DAT_c084a838 = _DAT_c084a9ec;
    }
    DAT_c084a824 = '\0';
  } while( true );
}
