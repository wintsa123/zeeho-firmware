// 功能：功能未能确认；可见对 wait_for_completion、disableIRQinterrupts 的调用。
// 名称：kernel_init_freeable
// 地址：0xc07de988
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernel_init_freeable(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  wait_for_completion(&DAT_c07f5000);
  DAT_c08008f0 = 0x3ffffff;
  iVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  uVar3 = (uint)&iStack_38 & 0xffffe000;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x40c) = *(int *)(*(int *)(uVar3 + 0xc) + 0x40c) + 1;
  *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x408) = 1;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x40c) = *(int *)(*(int *)(uVar3 + 0xc) + 0x40c) + 1;
  _DAT_c0838504 = *(undefined4 *)(*(int *)(uVar3 + 0xc) + 0x224);
  for (puVar4 = &DAT_c07fd214; puVar4 < &DAT_c07fd230; puVar4 = puVar4 + 1) {
    iVar1 = do_one_initcall(*puVar4);
  }
  sched_init_smp(iVar1);
  page_alloc_init_late();
  cpuset_init_smp();
  shmem_init();
  driver_init();
  init_irq_proc();
  __usermodehelper_set_disable_depth(0);
  iVar1 = 0;
  puVar4 = &DAT_c07f6034;
  puVar6 = &DAT_c07f6014;
  while( true ) {
    pcVar2 = strcpy(_DAT_c0836018,_DAT_c0836014);
    uStack_30 = 0;
    uStack_2c = 0xc07de435;
    iStack_38 = (int)(short)iVar1;
    iStack_34 = (int)(short)iVar1;
    parse_args(*puVar6,pcVar2,&DAT_c07b9844,0xbd);
    for (puVar5 = (undefined4 *)*puVar4; puVar5 < (undefined4 *)puVar4[1]; puVar5 = puVar5 + 1) {
      do_one_initcall(*puVar5);
    }
    if (iVar1 + 1 == 8) break;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar1 = sys_open("/dev/console",2,0);
  if (iVar1 < 0) {
    printk(&DAT_c07477a4);
  }
  sys_dup(0);
  sys_dup(0);
  if (_DAT_c0836008 == (char *)0x0) {
    _DAT_c0836008 = "/init";
  }
  iVar1 = sys_access(_DAT_c0836008,0);
  if (iVar1 != 0) {
    _DAT_c0836008 = (char *)0x0;
    prepare_namespace();
  }
  load_default_elevator_module();
  return;
}
