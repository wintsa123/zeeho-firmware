// 功能：kernfs 超级块 remount_fs 回调：从 sb->s_fs_info 取 kernfs_super_info/root 的 super_operations 钩子，若存在 remount_fs 指针则转调，否则返回 0。
// 名称：kernfs_sop_remount_fs
// 地址：0xc04cbd58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_sop_remount_fs(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 600) + 4) + 0x24);
  if ((puVar2 == (undefined4 *)0x0) ||
     (UNRECOVERED_JUMPTABLE = (code *)*puVar2, UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04cbd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
