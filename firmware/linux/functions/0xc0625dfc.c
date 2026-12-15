// 功能：删除设备邻接关系的 sysfs 链接：按方向拼接 upper_%s 或 lower_%s 名称，调用 sysfs_remove_link 移除对应链接。
// 名称：netdev_adjacent_sysfs_del
// 地址：0xc0625dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_adjacent_sysfs_del(int param_1,undefined4 param_2,int param_3)

{
  char *__format;
  char acStack_27 [23];

  if (param_1 + 100 == param_3) {
    __format = "upper_%s";
  }
  else {
    __format = "lower_%s";
  }
  sprintf(acStack_27,__format,param_2);
  sysfs_remove_link(param_1 + 0x2d0,acStack_27);
  return;
}
