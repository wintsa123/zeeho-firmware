// 功能：初始化 cpuset 的 SMP 支持：创建工作队列 cpuset_migrate_mm 用于异步迁移内存，分配失败触发异常。
// 名称：cpuset_init_smp
// 地址：0xc07e4a62
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpuset_init_smp(void)

{
  code *pcVar1;

  DAT_c0817cac = 0;
  DAT_c0817cb4 = 0;
  DAT_c0817cb0 = 1;
  DAT_c0817cb8 = 1;
  DAT_c0817cbc = 1;
  _DAT_c08422a0 = __alloc_workqueue_key("cpuset_migrate_mm",0xa0002,1,0,0);
  if (_DAT_c08422a0 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e4ab4);
    (*pcVar1)();
  }
  return;
}
