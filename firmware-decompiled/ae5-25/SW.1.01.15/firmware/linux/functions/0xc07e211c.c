// 功能：功能未能确认；可见对 printk、kmem_cache_alloc 的调用。
// 名称：sp_ipc_init
// 地址：0xc07e211c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e2240) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ipc_init(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  printk(&DAT_c074b2b4,&DAT_c074b2b0);
  _DAT_c08362f8 = (undefined1 *)kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
  if (_DAT_c08362f8 == (undefined1 *)0x0) {
    printk(&DAT_c074b2c0);
  }
  else {
    __mutex_init(_DAT_c08362f8 + 0x30,"&ipc->write_lock",&DAT_c0836300);
    puVar4 = _DAT_c08362f8;
    uVar1 = kthread_create_on_node(0xc04184bd,0,0xffffffff,"RpcRes");
    puVar3 = _DAT_c08362f8;
    *(undefined4 *)(puVar4 + 0x3c) = uVar1;
    if (*(uint *)(puVar3 + 0x3c) < 0xfffff001) {
      iVar2 = wake_up_process();
      if (iVar2 == 0) {
        printk(&DAT_c074b2f4);
      }
      iVar2 = request_threaded_irq(0x54,0xc0418b15,0,1,&DAT_c074b314,0);
      puVar4 = _DAT_c08362f8;
      if (iVar2 == 0) {
        puVar3 = _DAT_c08362f8 + 8;
        *(char **)(_DAT_c08362f8 + 0xc) = "sp_ipc";
        *(undefined4 *)(puVar4 + 8) = 0xff;
        *(undefined **)(puVar4 + 0x10) = &DAT_c06cf73c;
        iVar2 = misc_register(puVar3);
        if (iVar2 == 0) {
          puVar4 = _DAT_c08362f8 + 0x59c;
          *(undefined4 *)(_DAT_c08362f8 + 0x598) = 0;
          __mutex_init(puVar4,"&seq->lock",&DAT_c0836300);
          iVar2 = 0xbb9;
          do {
            DataSynchronizationBarrier(0xf);
            if (_DAT_f08081dc == 0x5a5aa5a5) {
              _DAT_f080815c = 0x5a5aa5a5;
              puVar4 = _DAT_c08362f8 + 0x30;
              *_DAT_c08362f8 = 1;
              mutex_lock(puVar4);
              puVar4 = _DAT_c08362f8 + 0x30;
              _DAT_c08362f8[4] = 0;
              mutex_unlock(puVar4);
              mutex_lock(_DAT_c08362f8 + 0x30);
              puVar4 = _DAT_c08362f8 + 0x30;
              *(undefined2 *)(_DAT_c08362f8 + 2) = 0;
              mutex_unlock(puVar4);
              return 0;
            }
            usleep_range(1000);
            printk(&DAT_c074b388,&DAT_f08081dc,_DAT_f08081dc,0x5a5aa5a5);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          printk(&DAT_c074b3a0,&DAT_f08081dc,_DAT_f08081dc,0x5a5aa5a5);
          printk(&DAT_c074b3c0);
        }
        else {
          printk(&DAT_c074b344);
        }
        free_irq(0x54,_DAT_c08362f8);
      }
      else {
        printk(&DAT_c074b318,0x54,iVar2);
      }
    }
    iVar2 = kthread_stop(*(undefined4 *)(_DAT_c08362f8 + 0x3c));
    if (iVar2 == -4) {
      printk(&DAT_c074b290);
    }
    kfree(_DAT_c08362f8);
  }
  return 0;
}
