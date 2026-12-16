// 功能：在 sysfs 下创建 mm kobject 并注册内存管理属性组，供用户查看内存管理相关统计参数。
// 名称：mm_sysfs_init
// 地址：0xc07e56c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
mm_sysfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  _DAT_c0842470 = kobject_create_and_add(&DAT_c075349c,_DAT_c08384e8,param_3,&DAT_c08384e8,param_4);
  if (_DAT_c0842470 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
