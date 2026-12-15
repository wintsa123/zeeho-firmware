// 功能：移除设备在 sysfs 下注册的全部属性：设备属性文件及 class/bus/dev 的 attribute groups。
// 名称：device_remove_attrs
// 地址：0xc0582d98
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_attrs(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x120);
  iVar1 = 8;
  iVar3 = *(int *)(param_1 + 0x30);
  if (param_1 != 0) {
    iVar1 = param_1 + 8;
    sysfs_remove_file_ns(iVar1,&DAT_c08214bc,0);
  }
  sysfs_remove_groups(iVar1,*(undefined4 *)(param_1 + 0x124));
  if (iVar3 != 0) {
    sysfs_remove_groups(iVar1,*(undefined4 *)(iVar3 + 4));
  }
  if (iVar2 == 0) {
    return;
  }
  sysfs_remove_groups(iVar1,*(undefined4 *)(iVar2 + 0xc));
  return;
}
