// 功能：css 子树后序遍历：返回 param_1 之后的下一个节点；若 param_1 为空则从 param_2 的后序左端开始，有子节点时先返回其首个子节点。
// 名称：css_next_descendant_post
// 地址：0xc0458960
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_next_descendant_post(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar1 = css_next_descendant_post_part_0(param_2);
    return iVar1;
  }
  if (param_1 == param_2) {
    iVar1 = 0;
  }
  else {
    iVar2 = css_next_child(param_1,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      return *(int *)(param_1 + 0x24);
    }
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0x30) + -0x28;
    } while (iVar1 + 0x30 != *(int *)(iVar1 + 0x30) && iVar2 != 0);
  }
  return iVar1;
}
