// 功能：css 后序遍历辅助例程：从给定 css 沿其 css_set/cgroup 父链（+0x28 偏移）向上回溯，跳过已回到链表头或越界的位置，返回下一个待访问节点。
// 名称：css_next_descendant_post.part.0
// 地址：0xc0457f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_next_descendant_post_part_0(int param_1)

{
  int iVar1;

  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x30) + -0x28;
  } while (iVar1 + 0x30 != *(int *)(iVar1 + 0x30) && param_1 != 0);
  return iVar1;
}
