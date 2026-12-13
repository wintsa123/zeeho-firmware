// 功能：功能未能确认；可见对 __cpuhp_setup_state、smpboot_register_percpu_thread_cpumask 的调用。
// 名称：spawn_ksoftirqd
// 地址：0xc07e2640
// 组件：Linux
// 反编译器：Ghidra 12.2

void spawn_ksoftirqd(void)

{
  code *pcVar1;
  int iVar2;

  __cpuhp_setup_state(0xe,"softirq:dead",0,0,0,0);
  iVar2 = smpboot_register_percpu_thread_cpumask(&DAT_c08077f0,&DAT_c0800828);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e2670);
    (*pcVar1)();
  }
  return;
}
