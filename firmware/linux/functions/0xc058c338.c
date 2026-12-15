// 功能：为驱动模块建立 sysfs 关联：在 module/drivers 下创建 kobject 并建立驱动到模块的符号链接。
// 名称：module_add_driver
// 地址：0xc058c338
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc058c374) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void module_add_driver(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 0) {
    if (param_2[3] == 0) {
      return;
    }
    param_1 = kset_find_obj(_DAT_c08384d4);
    if (param_1 == 0) {
      return;
    }
    *(int *)(param_2[0xf] + 0x44) = param_1;
    kobject_put();
  }
  else {
    param_1 = param_1 + 0x48;
    if (param_1 == 0) {
      return;
    }
  }
  sysfs_create_link(param_2[0xf],param_1,"module");
  iVar1 = kasprintf(0x24000c0,"%s:%s",*(undefined4 *)param_2[1],*param_2);
  if (iVar1 == 0) {
    return;
  }
  mutex_lock(&DAT_c0821c58);
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = kobject_create_and_add("drivers",param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
  }
  mutex_unlock(&DAT_c0821c58);
  sysfs_create_link(*(undefined4 *)(param_1 + 0x28),param_2[0xf],iVar1);
  kfree(iVar1);
  return;
}
