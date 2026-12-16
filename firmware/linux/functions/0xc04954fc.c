// 功能：vfs_getattr_nosec：取 inode->i_op->getattr 回调，若无则 generic_fillattr，有则调用回调填充 kstat
// 名称：vfs_getattr_nosec
// 地址：0xc04954fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_getattr_nosec(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1[1] + 0x28) + 0x18) + 0x38);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    generic_fillattr();
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0495516. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*param_1,param_1[1],param_2);
  return uVar1;
}
