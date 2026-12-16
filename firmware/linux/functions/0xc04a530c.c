// 功能：为 mount 分配传播组 id：ida_pre_get 预分配后 ida_get_new_above(&mnt_group_ida, 1, &mnt_group_id)，失败返回错误码。
// 名称：mnt_alloc_group_id
// 地址：0xc04a530c
// 组件：Linux
// 反编译器：Ghidra 12.2

int mnt_alloc_group_id(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = ida_pre_get(0xc0844890,0x24000c0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar1 = ida_get_new_above(0xc0844890,DAT_c08199b0,param_1 + 0x98);
  if (iVar1 == 0) {
    DAT_c08199b0 = *(int *)(param_1 + 0x98) + 1;
  }
  return iVar1;
}
