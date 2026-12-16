// 功能：kernfs seq_file 的 show 回调：从 seq_file->private 取 kernfs_open_file，再取 of->kn 及其 kernfs_ops，把 of->seq_file 指针更新后调用 ops->seq_show(of, seq_file) 输出内容。
// 名称：kernfs_seq_show
// 地址：0xc04cd918
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_seq_show(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 0x48);
  (*(int **)(param_1 + 0x48))[9] = *(int *)(*(int *)(iVar1 + 0x2c) + 4);
                    /* WARNING: Could not recover jumptable at 0xc04cd92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(iVar1 + 0x28))();
  return;
}
