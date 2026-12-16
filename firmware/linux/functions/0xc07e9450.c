// 功能：初始化通用磁盘层：注册 block 设备类与字符设备映射，初始化块层，调用 register_blkdev 注册扩展块设备号，并创建 sysfs 的 block kobject。
// 名称：genhd_device_init
// 地址：0xc07e9450
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int genhd_device_init(void)

{
  int iVar1;

  DAT_c081c8c4 = _DAT_c08497ac;
  iVar1 = __class_register(&DAT_c081c8b4,&DAT_c0847f34);
  if (iVar1 == 0) {
    _DAT_c0847f2c = kobj_map_init(0xc05249bd,&DAT_c081c890);
    blk_dev_init();
    register_blkdev(0x103,"blkext");
    _DAT_c0847f34 = kobject_create_and_add("block",0);
  }
  return iVar1;
}
