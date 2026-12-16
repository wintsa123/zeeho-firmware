// 功能：移除 class device 上容器提供的 sysfs 属性，按配置走 sysfs_remove_group 或 device_remove_file。
// 名称：attribute_container_remove_attrs
// 地址：0xc0587d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_remove_attrs
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(*(int *)(param_1 + -8) + 0x1c);
  piVar2 = *(int **)(*(int *)(param_1 + -8) + 0x20);
  if (piVar2 == (int *)0x0) {
    if (iVar1 != 0) goto LAB_c0587d98;
  }
  else {
    if (iVar1 != 0) {
LAB_c0587d98:
      sysfs_remove_group(param_1 + 8,iVar1,param_3,param_4);
      return;
    }
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      device_remove_file(param_1);
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  return;
}
