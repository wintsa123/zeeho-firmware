// 功能：功能未能确认；可见对 kernel_thread、find_task_by_pid_ns 的调用。
// 名称：rest_init
// 地址：0xc06cbc68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rest_init(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  kernel_thread(0xc06cbccf,0,0x200);
  uVar1 = kernel_thread(0xc04300b1,0,0x600);
  _DAT_c08384dc = find_task_by_pid_ns(uVar1,&DAT_c0808f18);
  complete(&DAT_c07f5000);
  init_idle_bootup_task(*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc));
  schedule_preempt_disabled();
  cpu_startup_entry(0x96);
  return;
}
