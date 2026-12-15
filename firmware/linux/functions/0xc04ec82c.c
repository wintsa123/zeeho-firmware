// 功能：debugfs 自动挂载回调：取出 param_1+4 处的对象与操作表 +0x64 的回调指针，以该对象及其 inode 私有数据调用，完成自动挂载分发；该函数带跳转目标未完全恢复告警。
// 名称：debugfs_automount
// 地址：0xc04ec82c
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_automount(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
                    /* WARNING: Could not recover jumptable at 0xc04ec836. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 100))(iVar1,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x120));
  return;
}
