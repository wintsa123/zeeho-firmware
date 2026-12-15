// 功能：通过表中偏移 0x6c 处的函数指针转发调用。
// 名称：cgroup_seqfile_start
// 地址：0xc0456218
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_seqfile_start(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0456220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x6c))();
  return;
}
