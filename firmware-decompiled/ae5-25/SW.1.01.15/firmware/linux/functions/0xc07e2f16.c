// 功能：功能未能确认；可见对 kobject_create_and_add、sysfs_create_group 的调用。
// 名称：ksysfs_init
// 地址：0xc07e2f16
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ksysfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_c08384e8 = kobject_create_and_add("kernel",0,param_3,param_4,param_4);
  if (_DAT_c08384e8 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = sysfs_create_group(_DAT_c08384e8,&DAT_c0809018);
    if (iVar1 == 0) {
      DAT_c0809034 = 0x24;
      iVar1 = sysfs_create_bin_file(_DAT_c08384e8,&DAT_c080902c);
      if (iVar1 == 0) {
        return 0;
      }
      sysfs_remove_group(_DAT_c08384e8,&DAT_c0809018);
    }
    kobject_put(_DAT_c08384e8);
  }
  return iVar1;
}
