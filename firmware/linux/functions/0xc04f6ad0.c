// 功能：通过表中偏移 0x8c 处的函数指针转发调用。
// 名称：yaffs_tags_marshall_mark_bad
// 地址：0xc04f6ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_tags_marshall_mark_bad(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc04f6ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x8c))();
  return;
}
