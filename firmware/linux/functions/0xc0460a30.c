// 功能：内核 panic 主流程：关闭中断并锁住 panic 自旋，停其他 CPU，打印 panic 消息、栈与寄存器，执行 panic notifier、kmsg_dump、控制台刷新并最终进入挂机循环。
// 名称：panic
// 地址：0xc0460a30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0460b50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panic(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  cVar2 = DAT_c0837bcc;
  disableIRQinterrupts();
  HintPreloadData(0xc0806848);
  do {
    iVar6 = DAT_c0806848;
    ExclusiveAccess(0xc0806848);
    bVar4 = false;
    if (DAT_c0806848 == -1) {
      bVar1 = (bool)hasExclusiveAccess(0xc0806848);
      bVar4 = true;
      if (bVar1) {
        bVar4 = false;
        DAT_c0806848 = 0;
      }
    }
  } while (bVar4);
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (1 < iVar6 + 1U) {
    panic_smp_self_stop();
  }
  if (DAT_c080a5e8 != 0) {
    DAT_c080a5e8 = 0xf;
  }
  bust_spinlocks(1);
  vsnprintf((char *)0xc0837bd0,0x400,param_1,&uStack_c);
  printk(&DAT_c074cdf0,0xc0837bd0);
  if (cVar2 == '\0') {
    printk_nmi_flush_on_panic();
  }
  else {
    crash_smp_send_stop();
  }
  atomic_notifier_call_chain(0xc0837fd0,0);
  printk_nmi_flush_on_panic();
  kmsg_dump(1);
  unblank_screen();
  console_unblank();
  debug_locks_off();
  console_flush_on_panic();
  if (_DAT_c0837fd4 == (code *)0x0) {
    _DAT_c0837fd4 = no_blink + 1;
  }
  uVar3 = printk(&DAT_c074ce14);
  uVar5 = 0;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < 1000; iVar6 = iVar6 + 100) {
    if (iVar7 <= iVar6) {
      uVar5 = uVar5 ^ 1;
      iVar7 = (*_DAT_c0837fd4)(uVar5);
      iVar6 = iVar6 + iVar7;
      iVar7 = iVar6 + 200;
    }
    iVar8 = 0x65;
    while( true ) {
      iVar8 = iVar8 + -1;
      uVar3 = 0xccccb60;
      if (iVar8 == 0) break;
      (*DAT_c078d1b4)();
    }
  }
  emergency_restart(uVar3);
  printk(&DAT_c074ce34,0xc0837bd0);
  enableIRQinterrupts();
  iVar6 = 0;
  do {
    if (iVar7 <= iVar6) {
      uVar5 = uVar5 ^ 1;
      iVar7 = (*_DAT_c0837fd4)(uVar5);
      iVar6 = iVar6 + iVar7;
      iVar7 = iVar6 + 200;
    }
    iVar8 = 0x65;
    while (iVar8 = iVar8 + -1, iVar8 != 0) {
      (*DAT_c078d1b4)(0xccccb60);
    }
    iVar6 = iVar6 + 100;
  } while( true );
}
