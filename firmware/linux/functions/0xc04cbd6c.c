// 功能：kernfs show_options 回调：由 dentry/superblock 取得 kernfs_super_info 的 super_operations 指针，存在 show_options 钩子时调用并返回其返回值，否则返回 0。
// 名称：kernfs_sop_show_options
// 地址：0xc04cbd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_sop_show_options(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(*(int *)(param_2 + 100) + 8);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 100);
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x30) + 0x24);
  if ((iVar2 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 4), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04cbd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
