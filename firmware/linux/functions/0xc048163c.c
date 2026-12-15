// 功能：文件页反向映射遍历：page_mapping 取 address_space，可选获取 i_mmap_rwsem 读锁，按 page->index 遍历 vma_interval_tree，调用 rmap 回调处理每个 VMA 并返回结果。
// 名称：rmap_walk_file
// 地址：0xc048163c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rmap_walk_file(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = page_mapping();
  if (iVar1 == 0) {
    return 1;
  }
  uVar7 = *(undefined4 *)(param_1 + 8);
  if (param_3 == 0) {
    down_read(iVar1 + 0x14);
    piVar2 = (int *)vma_interval_tree_iter_first(iVar1 + 0x10,uVar7,uVar7);
    if (piVar2 == (int *)0x0) {
      iVar4 = 1;
      goto LAB_c04816e2;
    }
  }
  else {
    piVar2 = (int *)vma_interval_tree_iter_first(iVar1 + 0x10,uVar7,uVar7);
    if (piVar2 == (int *)0x0) {
      return 1;
    }
  }
  do {
    iVar6 = *(int *)(param_1 + 8);
    iVar4 = piVar2[0x13];
    iVar5 = *piVar2;
    _cond_resched();
    if (((code *)param_2[4] == (code *)0x0) ||
       (iVar3 = (*(code *)param_2[4])(piVar2,*param_2), iVar3 == 0)) {
      iVar4 = (*(code *)param_2[1])(param_1,piVar2,iVar5 + (iVar6 - iVar4) * 0x1000,*param_2);
      if (iVar4 != 1) goto LAB_c04816b4;
      if (((code *)param_2[2] != (code *)0x0) &&
         (iVar4 = (*(code *)param_2[2])(param_1), iVar4 != 0)) break;
    }
    piVar2 = (int *)vma_interval_tree_iter_next(piVar2,uVar7,uVar7);
  } while (piVar2 != (int *)0x0);
  iVar4 = 1;
LAB_c04816b4:
  if (param_3 != 0) {
    return iVar4;
  }
LAB_c04816e2:
  up_read(iVar1 + 0x14);
  return iVar4;
}
