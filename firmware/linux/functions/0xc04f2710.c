// 功能：获取对象的等价对象：若对象类型不是 unlinked(4) 则直接返回自身，否则先加载对象详情再返回 obj+0x68 的等价对象指针。
// 名称：yaffs_get_equivalent_obj
// 地址：0xc04f2710
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_get_equivalent_obj(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 4)) {
    return param_1;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  yaffs_check_obj_details_loaded();
  return iVar1;
}
