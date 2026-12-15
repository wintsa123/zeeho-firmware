// 功能：替换超级块挂载选项字符串：保存旧 s_options、写入新字符串，经 synchronize_sched 确保读者退出后 kfree 旧字符串。
// 名称：replace_mount_options
// 地址：0xc04a5680
// 组件：Linux
// 反编译器：Ghidra 12.2

void replace_mount_options(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x278) = param_2;
  if (iVar1 == 0) {
    return;
  }
  synchronize_sched();
  kfree(iVar1);
  return;
}
