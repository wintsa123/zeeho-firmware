// 功能：功能未能确认；可见对 __alloc_workqueue_key、software_udf 的调用。
// 名称：cgroup_wq_init
// 地址：0xc07e449c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cgroup_wq_init(void)

{
  code *pcVar1;

  _DAT_c0840ea0 = __alloc_workqueue_key("cgroup_destroy",0,1,0,0);
  if (_DAT_c0840ea0 != 0) {
    _DAT_c0840ea8 = __alloc_workqueue_key("cgroup_pidlist_destroy",0,1,0,0);
    if (_DAT_c0840ea8 != 0) {
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e44da);
  (*pcVar1)();
}
