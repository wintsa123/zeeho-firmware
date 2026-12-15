// 功能：由页的 rmap 信息反算它在 VMA 中的虚拟地址：校验匿名页 anon_vma 或文件页 mapping 与 VMA 一致，再算 vm_start+(page->index-vm_pgoff)*PAGE_SIZE 并检查边界，失败返回 -EFAULT。
// 名称：page_address_in_vma
// 地址：0xc0481738
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_address_in_vma(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar3 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar3 = param_1;
  }
  if (*(int *)(iVar3 + 4) << 0x1f < 0) {
    piVar2 = (int *)page_anon_vma();
    if (piVar2 == (int *)0x0 || (int *)param_2[0x11] == (int *)0x0) {
      return 0xfffffff2;
    }
    if (*(int *)param_2[0x11] != *piVar2) {
      return 0xfffffff2;
    }
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      return 0xfffffff2;
    }
    if (param_2[0x14] == 0) {
      return 0xfffffff2;
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_2[0x14] + 0x8c)) {
      return 0xfffffff2;
    }
  }
  uVar4 = (*(int *)(param_1 + 8) - param_2[0x13]) * 0x1000;
  uVar1 = *param_2 + uVar4;
  if ((CARRY4(*param_2,uVar4)) || (param_2[1] <= uVar1)) {
    return 0xfffffff2;
  }
  return uVar1;
}
