// 功能：创建每个 CPU 的 ksoftirqd 线程：注册 softirq:dead CPU 热插拔状态并注册 smpboot percpu 线程，失败时触发 software_udf 异常。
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
