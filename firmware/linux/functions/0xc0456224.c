// 功能：通过表中偏移 0x70 处的函数指针转发调用。
// 名称：cgroup_seqfile_next
// 地址：0xc0456224
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_seqfile_next(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc045622c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x70))();
  return;
}
