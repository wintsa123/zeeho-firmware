// 功能：从 super_block 反查 kernfs_root：仅当 sb->s_op 等于 kernfs_sops(DAT_c06d6800) 时返回 sb->s_fs_info 中的 root 指针，否则返回 NULL。
// 名称：kernfs_root_from_sb
// 地址：0xc04cbdf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_root_from_sb(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x24) == &DAT_c06d6800) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 600) + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
