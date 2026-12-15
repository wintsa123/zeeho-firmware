// 功能：在 sysfs 中为设备邻接关系创建符号链接：按方向选择 upper_%s 或 lower_%s 链接名，在设备 sysfs 目录下调用 sysfs_create_link 指向相邻设备。
// 名称：netdev_adjacent_sysfs_add
// 地址：0xc0625db8
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_adjacent_sysfs_add(int param_1,int param_2,int param_3)

{
  char *__format;
  char acStack_27 [27];

  if (param_1 + 100 == param_3) {
    __format = "upper_%s";
  }
  else {
    __format = "lower_%s";
  }
  sprintf(acStack_27,__format,param_2);
  sysfs_create_link(param_1 + 0x2d0,param_2 + 0x2d0,acStack_27);
  return;
}
