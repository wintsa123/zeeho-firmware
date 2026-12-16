// 功能：判断是否需要进行 checkpoint：dev+0x41 标志为 0、dev+0xe8 为 0 且分区块数（末块-首块+1）大于 0x3b 时返回 true。
// 名称：yaffs2_checkpt_required.part.0
// 地址：0xc04f83b8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs2_checkpt_required_part_0(int param_1)

{
  if (*(char *)(param_1 + 0x41) == '\0') {
    return *(int *)(param_1 + 0xe8) == 0 &&
           0x3b < (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
  }
  return false;
}
