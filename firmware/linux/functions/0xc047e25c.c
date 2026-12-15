// 功能：把 VMA 红黑树节点插入 mm->mm_rb 的指定父/位置，初始化 subtree gap 并调用 vma_gap_update 向上更新，是 vma_link 的树插入阶段。
// 名称：__vma_link_rb
// 地址：0xc047e25c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vma_link_rb(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 4);
  }
  else {
    vma_gap_update(*(int *)(param_2 + 8));
  }
  *(undefined4 *)(param_2 + 0x10) = param_4;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *param_3 = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  vma_gap_update(param_2);
  __rb_insert_augmented(param_2 + 0x10,param_1 + 4,0xc047dc41);
  return;
}
