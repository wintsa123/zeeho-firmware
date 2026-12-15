// 功能：打印栈回溯头部信息：输出内核版本（4.9.217）、编译时间、tainted 状态、CPU 号、PID、comm 名称，并打印硬件名与 worker 信息。
// 名称：dump_stack_print_info
// 地址：0xc043e2f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_stack_print_info(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  size_t sStack_24;
  char *pcStack_20;

  iVar2 = *(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
  uVar3 = *(undefined4 *)(iVar2 + 0x1e8);
  uVar1 = print_tainted();
  sStack_24 = strcspn("#1 Tue Aug 11 15:22:20 CST 2026"," ");
  pcStack_20 = "#1 Tue Aug 11 15:22:20 CST 2026";
  pcStack_28 = "4.9.217";
  iStack_30 = iVar2 + 0x30c;
  uStack_2c = uVar1;
  printk("%sCPU: %d PID: %d Comm: %.20s %s %s %.*s\n",param_1,0,uVar3);
  if (DAT_c083a4d4 != '\0') {
    printk("%sHardware name: %s\n",param_1,&DAT_c083a4d4);
  }
  print_worker_info(param_1,*(undefined4 *)(((uint)&iStack_30 & 0xffffe000) + 0xc));
  return;
}
