// 功能：通过表中偏移 0x74 处的函数指针转发调用。
// 名称：cgroup_seqfile_stop
// 地址：0xc0456230
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_seqfile_stop(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0456238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x74))();
  return;
}
