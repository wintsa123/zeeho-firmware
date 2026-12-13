// 功能：功能未能确认；可见对 kset_create_and_add、kobject_create_and_add 的调用。
// 名称：devices_init
// 地址：0xc07eb604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 devices_init(void)

{
  _DAT_c0849794 = kset_create_and_add("devices",&PTR_dev_uevent_filter_1_c06ee6a0,0);
  if (_DAT_c0849794 != 0) {
    _DAT_c08497a8 = kobject_create_and_add(&DAT_c077bc4c,0);
    if (_DAT_c08497a8 != 0) {
      _DAT_c08497ac = kobject_create_and_add("block",_DAT_c08497a8);
      if (_DAT_c08497ac != 0) {
        _DAT_c084979c = kobject_create_and_add(&DAT_c0768f7c,_DAT_c08497a8);
        if (_DAT_c084979c != 0) {
          return 0;
        }
        kobject_put(_DAT_c08497ac);
      }
      kobject_put(_DAT_c08497a8);
    }
    kset_unregister(_DAT_c0849794);
  }
  return 0xfffffff4;
}
