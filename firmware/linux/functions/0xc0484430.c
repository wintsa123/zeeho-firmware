// 功能：对单个 VMA 区间执行页表遍历：直接设置 walk->vma 后调用 walk_page_range(vma->vm_start, vma->vm_end) 并返回结果。
// 名称：walk_page_vma
// 地址：0xc0484430
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_page_vma(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_2 + 0x14) == 0) {
    return -0x16;
  }
  *(undefined4 **)(param_2 + 0x18) = param_1;
  iVar1 = walk_page_test(*param_1,param_1[1],param_2);
  if (0 < iVar1) {
    return 0;
  }
  if (iVar1 == 0) {
    iVar1 = walk_pgd_range(*param_1,param_1[1],param_2,param_4);
    return iVar1;
  }
  return iVar1;
}
