// 功能：释放挂载共享组号：调用 ida_remove 从全局 group_ids 中删除该 mount 的 mnt_group_id，更新可用于分配的最小空闲号并清零该字段
// 名称：mnt_release_group_id
// 地址：0xc04a5f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_release_group_id(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x98);
  ida_remove(0xc0844890,iVar1,param_3,param_4,param_4);
  if (iVar1 < DAT_c08199b0) {
    DAT_c08199b0 = iVar1;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}
