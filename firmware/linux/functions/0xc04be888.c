// 功能：复制完整文件锁：若目标 new->fl_ops（+0x5c）非空则报告一次 warn_slowpath_null("fs/locks.c",0x17c)；调用 locks_copy_conflock 复制冲突字段；再复制 fl_file(+0x3c) 与 fl_ops(+0x5c)，若源 fl_ops 首成员 fl_copy_lock 回调非空则以 (new, src) 调用
// 名称：locks_copy_lock
// 地址：0xc04be888
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_copy_lock(int param_1,int param_2)

{
  undefined4 *puVar1;

  if ((*(int *)(param_1 + 0x5c) != 0) && (DAT_c0834794 == '\0')) {
    DAT_c0834794 = '\x01';
    warn_slowpath_null("fs/locks.c",0x17c);
  }
  locks_copy_conflock(param_1,param_2);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  puVar1 = *(undefined4 **)(param_2 + 0x5c);
  *(undefined4 **)(param_1 + 0x5c) = puVar1;
  if ((puVar1 == (undefined4 *)0x0) || ((code *)*puVar1 == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04be8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_1,param_2);
  return;
}
