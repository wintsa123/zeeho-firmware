// 功能：把属性组合并进已存在的 sysfs 目录：查找组目录后遍历属性逐个 sysfs_add_file，失败时回滚已添加属性。
// 名称：sysfs_merge_group
// 地址：0xc04cf0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_merge_group(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;

  iVar2 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0);
  if (iVar2 == 0) {
    iVar3 = -2;
  }
  else {
    piVar5 = (int *)param_2[3];
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar1 = 0;
      do {
        iVar6 = iVar1;
        iVar3 = sysfs_add_file(iVar2,iVar4,0);
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        if (iVar4 == 0) {
          if (iVar3 == 0) goto LAB_c04cf124;
          break;
        }
        iVar1 = iVar6 + 1;
      } while (iVar3 == 0);
      if (-1 < iVar6) {
        do {
          piVar5 = piVar5 + -1;
          kernfs_remove_by_name_ns(iVar2,*(undefined4 *)*piVar5,0);
          bVar7 = iVar6 != 0;
          iVar6 = iVar6 + -1;
        } while (bVar7);
      }
    }
LAB_c04cf124:
    kernfs_put(iVar2);
  }
  return iVar3;
}
