// 功能：删除 class_compat 创建的兼容链接：先删 companion 的 device 链接，再删类目录下的设备链接。
// 名称：class_compat_remove_link
// 地址：0xc0586318
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_compat_remove_link(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0) {
    sysfs_remove_link(param_2 + 8,"device");
  }
  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 8);
  }
  sysfs_remove_link(*param_1,iVar1);
  return;
}
