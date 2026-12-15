// 功能：初始化电源管理子系统：分配名为 power 的工作队列，创建 /sys/power kobject 并注册电源属性组，失败返回 -ENOMEM。
// 名称：pm_init
// 地址：0xc07e33da
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pm_init(void)

{
  undefined4 uVar1;

  _DAT_c08397a4 = __alloc_workqueue_key(&DAT_c074ecf0,4,0,0,0);
  if (_DAT_c08397a4 != 0) {
    _DAT_c08397a8 = kobject_create_and_add("power",0);
    if (_DAT_c08397a8 != 0) {
      uVar1 = sysfs_create_group(_DAT_c08397a8,&DAT_c080a528);
      return uVar1;
    }
  }
  return 0xfffffff4;
}
