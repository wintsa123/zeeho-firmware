// 功能：功能未能确认；可见对 __alloc_workqueue_key、bdi_init 的调用。
// 名称：default_bdi_init
// 地址：0xc07e5688
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 default_bdi_init(void)

{
  undefined4 uVar1;

  _DAT_c0842468 = __alloc_workqueue_key("writeback",0x4e,0,0,0);
  if (_DAT_c0842468 == 0) {
    return 0xfffffff4;
  }
  uVar1 = bdi_init(&DAT_c0818a00);
  return uVar1;
}
