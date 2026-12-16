// 功能：获取符号链接别名并复制：若为硬链接取等价对象并加载详情，符号链接则 yaffs_clone_str 复制别名，否则返回空串副本。
// 名称：yaffs_get_symlink_alias
// 地址：0xc04f4d24
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_get_symlink_alias(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 100);
  if ((param_1 != 0) && (iVar1 == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    yaffs_check_obj_details_loaded(param_1);
    iVar1 = *(int *)(param_1 + 100);
  }
  if (iVar1 == 2) {
    yaffs_clone_str(*(undefined4 *)(param_1 + 0x68));
    return;
  }
  yaffs_clone_str(&DAT_c07556d8);
  return;
}
