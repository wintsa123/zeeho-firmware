// 功能：内核启动主流程，初始化处理器、内存、调度器、中断、时钟及控制台，随后进入 rest_init。
// 名称：start_kernel
// 地址：0xc07de6e6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07de926) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void start_kernel(void)

{
  size_t sVar1;
  char *__dest;
  uint uVar2;
  int iVar3;
  char *pcStack_24;

  set_task_stack_end_magic(&DAT_c0803d70);
  smp_setup_processor_id();
  cgroup_init_early();
  disableIRQinterrupts();
  DAT_c0800800 = 1;
  boot_cpu_init();
  printk(&DAT_c0747618,
         "Linux version 4.9.217 (root@b543642127df) (gcc version 9.2.1 20191025 (GNU Toolchain for the A-profile Architecture 9.2-2019.12 (arm-9.10)) ) #1 Tue Aug 11 15:22:20 CST 2026\n"
        );
  setup_arch(&pcStack_24);
  DAT_c0818e08 = 0;
  sVar1 = strlen("");
  _DAT_c0836014 = (char *)memblock_virt_alloc_try_nid(sVar1 + 1,0,0,0,0xffffffff);
  sVar1 = strlen("");
  _DAT_c0836018 = memblock_virt_alloc_try_nid(sVar1 + 1,0,0,0,0xffffffff);
  sVar1 = strlen(pcStack_24);
  __dest = (char *)memblock_virt_alloc_try_nid(sVar1 + 1,0,0,0,0xffffffff);
  _DAT_c083601c = __dest;
  strcpy(_DAT_c0836014,"");
  strcpy(__dest,pcStack_24);
  setup_per_cpu_areas();
  boot_cpu_hotplug_init();
  build_all_zonelists(0,0);
  page_alloc_init();
  printk(&DAT_c0747620,&DAT_c07f5010);
  jump_label_init();
  parse_early_param();
  uVar2 = parse_args("Booting kernel",_DAT_c083601c,&DAT_c07b9844,0xbd,0xffffffff,0xffffffff,0,
                     0xc07de4c3);
  if ((uVar2 != 0) && (uVar2 < 0xfffff001)) {
    parse_args("Setting init args",uVar2,0,0,0xffffffff,0xffffffff,0,0xc07de47b);
  }
  setup_log_buf();
  pidhash_init();
  vfs_caches_init_early();
  sort_main_extable();
  trap_init();
  mem_init();
  kmem_cache_init();
  percpu_init_late();
  vmalloc_init();
  sched_init();
  warn_slowpath_fmt("init/main.c",0x231,"Interrupts were enabled *very* early, fixing it\n");
  disableIRQinterrupts();
  idr_init_cache();
  rcu_init();
  context_tracking_init();
  radix_tree_init();
  early_irq_init();
  init_IRQ();
  tick_init();
  init_timers();
  hrtimers_init();
  softirq_init();
  timekeeping_init();
  time_init();
  sched_clock_postinit();
  printk_nmi_init();
  warn_slowpath_fmt("init/main.c",0x24b,"Interrupts were enabled early\n");
  DAT_c0800800 = 0;
  enableIRQinterrupts();
  kmem_cache_init_late();
  iVar3 = sp_config_init();
  if (iVar3 != 0) {
    printk(&DAT_c07476c0);
  }
  console_init();
  if (_DAT_c083600c != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Too many boot %s vars at `%s\'",_DAT_c083600c,_DAT_c0836010);
  }
  setup_per_cpu_pageset();
  sched_clock_init();
  calibrate_delay();
  pidmap_init();
  anon_vma_init();
  thread_stack_cache_init();
  cred_init();
  fork_init();
  proc_caches_init();
  buffer_init();
  key_init();
  vfs_caches_init();
  signals_init();
  page_writeback_init();
  proc_root_init();
  nsfs_init();
  cpuset_init();
  cgroup_init();
  taskstats_init_early();
  delayacct_init();
  check_bugs();
  rest_init();
  return;
}
