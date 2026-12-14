// 功能：初始化调度器核心：建立根 task_group 的 CFS/RT/DEADLINE 队列与带宽、初始化每个 CPU 的 rq 与等待队列、时钟及 idle 任务，并注册公平调度类。
// 名称：sched_init
// 地址：0xc07e3098
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e32ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sched_init(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ulonglong uStack_30;

  puVar3 = &DAT_c0800000;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    __init_waitqueue_head(puVar3,"bit_wait_table + i",0xc08396d8);
    puVar3 = puVar3 + 2;
  } while (iVar4 != 0x100);
  _DAT_c08395a0 = kmem_cache_alloc(_DAT_c08424ac,0x2008000);
  iVar4 = 1000;
  iVar2 = _DAT_c08395a0 + 0xc;
  if (DAT_c0809400 < 0) {
    iVar4 = -1;
    iVar2 = -1;
  }
  _DAT_c08395a4 = _DAT_c08395a0 + 4;
  _DAT_c08395ac = _DAT_c08395a0 + 8;
  _DAT_c08395b0 = _DAT_c08395a0 + 0xc;
  uStack_30 = CONCAT44(iVar4,iVar2);
  if (DAT_c0809400 >= 0) {
    uStack_30 = (longlong)DAT_c0809400 * (longlong)iVar4;
  }
  init_rt_bandwidth(&DAT_c0839718,(int)(uStack_30 >> 0x20),(int)((ulonglong)DAT_c0809404 * 1000),
                    (int)((ulonglong)DAT_c0809404 * 1000 >> 0x20));
  if (DAT_c0809400 < 0) {
    uStack_30 = 0xffffffffffffffff;
  }
  else {
    uStack_30 = (longlong)DAT_c0809400 * 1000;
  }
  init_dl_bandwidth(&DAT_c0839760,(int)(uStack_30 >> 0x20),(int)((ulonglong)DAT_c0809404 * 1000),
                    (int)((ulonglong)DAT_c0809404 * 1000 >> 0x20));
  if (DAT_c0809400 < 0) {
    uStack_30 = 0xffffffffffffffff;
  }
  else {
    uStack_30 = (longlong)DAT_c0809400 * 1000;
  }
  init_rt_bandwidth(0xc08395b8,(int)(uStack_30 >> 0x20),(int)((ulonglong)DAT_c0809404 * 1000),
                    (int)((ulonglong)DAT_c0809404 * 1000 >> 0x20));
  uStack_30 = uStack_30 & 0xffffffff00000000;
  DAT_c0800858 = kmem_cache_create("task_group",0x1a0,8,0);
  _DAT_c0839608 = (int)DAT_c0809420;
  DAT_c0809420 = &DAT_c0839608;
  *(undefined1 **)(_DAT_c0839608 + 4) = &DAT_c0839608;
  _DAT_c083961c = &DAT_c083961c;
  _DAT_c0839614 = &DAT_c0839614;
  _DAT_c083960c = &DAT_c0809420;
  _DAT_c0839620 = &DAT_c083961c;
  _DAT_c0839618 = &DAT_c0839614;
  DAT_c0809cec = 0xffff8cc5;
  DAT_c0809868 = 0;
  DAT_c0809cf0 = 0;
  init_cfs_rq(&DAT_c0809898);
  init_rt_rq(&DAT_c0809928);
  init_dl_rq(&DAT_c0809c90);
  DAT_c0809cb0 = &DAT_c0809cb0;
  DAT_c0809cb4 = &DAT_c0809cb0;
  _DAT_c08395a8 = 0x400;
  init_cfs_bandwidth(0xc0839628);
  uStack_30 = uStack_30 & 0xffffffff00000000;
  init_tg_cfs_entry(0xc0839538,&DAT_c0809898,0,0);
  DAT_c0809c78 = _DAT_c0839720;
  DAT_c0809c7c = _DAT_c0839724;
  uStack_30 = uStack_30 & 0xffffffff00000000;
  init_tg_rt_entry(0xc0839538,&DAT_c0809928,0,0);
  DAT_c080986c = 0;
  DAT_c0809870 = 0;
  DAT_c0809874 = 0;
  DAT_c0809878 = 0;
  DAT_c080987c = 0;
  hrtimer_init(&DAT_c0809cf8,1);
  DAT_c0809d18 = 0xc0432b8d;
  DAT_c0809ce8 = 0;
  DAT_c0803da0 = 0x400;
  DAT_c0803da4 = 0x400000;
  HintPreloadData(0xc0818cdc);
  do {
    ExclusiveAccess(0xc0818cdc);
    bVar1 = (bool)hasExclusiveAccess(0xc0818cdc);
  } while (!bVar1);
  DAT_c0818cdc = DAT_c0818cdc + 1;
  init_idle(*(undefined4 *)(((uint)&uStack_30 & 0xffffe000) + 0xc),0);
  _DAT_c08396f8 = 0xffff8cc5;
  init_sched_fair_class();
  DAT_c080085c = 1;
  return;
}
