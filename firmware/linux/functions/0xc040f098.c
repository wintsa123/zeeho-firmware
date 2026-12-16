// 功能：关闭 IRQ 后按重启状态选择处理分支，通知 MCU 看门狗并等待，重启未生效时记录失败并停机。
// 名称：machine_restart
// 地址：0xc040f098
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void machine_restart(void)

{
  int iVar1;

  disableIRQinterrupts();
  if (_DAT_c0836114 == 0) {
    do_kernel_restart();
  }
  else {
    printk("machine_restart, arm_pm_restart ..\n");
  }
  cfmoto_set_mcu_watchdog_status(8,1);
  iVar1 = 1000;
  do {
    (*DAT_c078d1b4)(0xccccb60);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  printk("Reboot failed -- System halted\n");
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
