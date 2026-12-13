// 功能：功能未能确认；可见对 __alloc_workqueue_key、warn_slowpath_fmt 的调用。
// 名称：lru_init
// 地址：0xc07e5468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lru_init(void)

{
  undefined4 uVar1;

  _DAT_c0842390 = __alloc_workqueue_key("lru-add-drain",8,0,0,0);
  if (_DAT_c0842390 == 0) {
    warn_slowpath_fmt("mm/swap.c",0x2a9,"Failed to create workqueue lru_add_drain_wq");
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
