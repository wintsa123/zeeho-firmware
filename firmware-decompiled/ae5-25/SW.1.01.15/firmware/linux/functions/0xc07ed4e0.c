// 功能：在无设备树场景初始化 ARM 架构定时器：申请并设置每 CPU 定时器中断，注册 CPU hotplug 状态，并注册 clocksource、timecounter 和 sched_clock 回调。
// 名称：arch_timer_init_no_dt
// 地址：0xc07ed4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arch_timer_init_no_dt(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 extraout_r1;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 uVar14;

  if ((int)(DAT_c07fc2c8 << 0x1f) < 0) {
    printk(&DAT_c077dbc0);
    return;
  }
  piVar8 = (int *)(param_2 + -4);
  DAT_c07fc2c8 = DAT_c07fc2c8 | 1;
  piVar9 = (int *)&DAT_c084b05c;
  do {
    piVar8 = piVar8 + 1;
    *piVar9 = *piVar8 + 0x10;
    iVar4 = irq_get_irq_data();
    if (iVar4 != 0) {
      **(uint **)(iVar4 + 0xc) = **(uint **)(iVar4 + 0xc) & 0xfffffff0;
      **(uint **)(iVar4 + 0xc) = **(uint **)(iVar4 + 0xc) | 8;
    }
    piVar9 = piVar9 + 1;
  } while ((int *)(param_2 + 0xc) != piVar8);
  DAT_c084b06c = 1;
  DAT_c082cde8 = 0;
  _DAT_c084b070 = param_1;
  _DAT_c084b058 = __alloc_percpu(0xc0,0x40);
  if (_DAT_c084b058 == 0) goto LAB_c07ed658;
  iVar4 = *(int *)(&DAT_c084b05c + DAT_c082cde8 * 4);
  if (DAT_c082cde8 == 3) {
    iVar5 = request_percpu_irq(iVar4,0xc060490d,"arch_timer",_DAT_c084b058);
LAB_c07ed5fa:
    if (iVar5 != 0) goto LAB_c07ed5fc;
LAB_c07ed60e:
    iVar4 = __cpuhp_setup_state(0x4a,"AP_ARM_ARCH_TIMER_STARTING",1,0xc0604a81,0xc0604a0d,0);
    if (iVar4 == 0) goto LAB_c07ed658;
    free_percpu_irq(*(undefined4 *)(&DAT_c084b05c + DAT_c082cde8 * 4),_DAT_c084b058);
    if ((DAT_c082cde8 == 0) && (_DAT_c084b060 != 0)) {
      free_percpu_irq(_DAT_c084b060,_DAT_c084b058);
    }
  }
  else {
    if (3 < DAT_c082cde8) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc07ed5f8);
      (*pcVar1)();
    }
    if (DAT_c082cde8 == 2) {
      iVar5 = request_percpu_irq(iVar4,0xc06048e9,"arch_timer",_DAT_c084b058);
      goto LAB_c07ed5fa;
    }
    iVar5 = request_percpu_irq(iVar4,0xc060490d,"arch_timer",_DAT_c084b058);
    iVar2 = _DAT_c084b060;
    if (iVar5 == 0) {
      if ((_DAT_c084b060 != 0) &&
         (iVar5 = request_percpu_irq(_DAT_c084b060,0xc060490d,"arch_timer",_DAT_c084b058),
         iVar5 != 0)) {
        free_percpu_irq(_DAT_c084b05c,_DAT_c084b058);
        iVar4 = iVar2;
        goto LAB_c07ed5fc;
      }
      goto LAB_c07ed60e;
    }
LAB_c07ed5fc:
    printk(&DAT_c077dc04,iVar4,iVar5);
  }
  free_percpu(_DAT_c084b058);
LAB_c07ed658:
  uVar3 = _DAT_c084b070;
  pcVar11 = " and ";
  puVar10 = &UNK_c077dba0;
  if ((DAT_c07fc2c8 & 1) == 0) {
    puVar10 = &DAT_c07556d8;
  }
  if (DAT_c07fc2c8 != 3) {
    pcVar11 = "";
  }
  puVar12 = &UNK_c077dbb0;
  if ((DAT_c07fc2c8 & 2) == 0) {
    puVar12 = &DAT_c07556d8;
  }
  if ((DAT_c07fc2c8 & 1) == 0) {
    puVar13 = &DAT_c07556d8;
  }
  else if (DAT_c082cde8 == 2) {
    puVar13 = &UNK_c077dbb8;
  }
  else {
    puVar13 = &DAT_c077acfc;
  }
  if (DAT_c07fc2c8 == 3) {
    puVar7 = &DAT_c0757da8;
    puVar6 = &DAT_c077acfc;
  }
  else if ((DAT_c07fc2c8 & 2) == 0) {
    puVar7 = &DAT_c07556d8;
    puVar6 = &DAT_c07556d8;
  }
  else {
    puVar7 = &DAT_c07556d8;
    puVar6 = &DAT_c077acfc;
  }
  __aeabi_uidivmod(_DAT_c084b070 / 10000,100,_DAT_c084b070 * -0x2e48e8a7);
  printk(&DAT_c077dc60,puVar10,pcVar11,puVar12,uVar3 / 1000000,extraout_r1,puVar13,puVar7,puVar6);
  if ((int)(DAT_c07fc2c8 << 0x1f) < 0) {
    pcVar1 = arch_counter_get_cntvct;
    if (DAT_c082cde8 != 2) {
      pcVar1 = arch_counter_get_cntpct;
    }
    DAT_c082ce14 = 1;
  }
  else {
    pcVar1 = arch_counter_get_cntvct_mem;
  }
  DAT_c082cde0 = pcVar1 + 1;
  DAT_c082ce38 = DAT_c082ce38 | 0x80;
  uVar14 = (*DAT_c082cde0)();
  __clocksource_register_scale(&DAT_c082cdf0,1,_DAT_c084b070);
  DAT_c082ce58 = 0;
  DAT_c082ce5c = 0;
  timecounter_init(0xc084b078,&DAT_c082ce48,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  sched_clock_register(DAT_c082cde0,0x38,_DAT_c084b070);
  arch_timer_arch_init();
  return;
}
