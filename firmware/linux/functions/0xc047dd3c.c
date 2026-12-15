// 功能：把 VMA 挂入文件 address_space：处理 VM_DENYWRITE 的 inode->i_writecount、VM_SHARED 时递增 i_mmap_writable，在 dcache 映射锁保护下 vma_interval_tree_insert。
// 名称：__vma_link_file
// 地址：0xc047dd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vma_link_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 != 0) {
    iVar3 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(iVar5 + 0x8c);
    if (iVar3 << 0x14 < 0) {
      piVar4 = (int *)(*(int *)(iVar5 + 0x10) + 0xb8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
      iVar3 = *(int *)(param_1 + 0x28);
    }
    piVar4 = (int *)(iVar3 << 0x1c);
    if ((int)piVar4 < 0) {
      piVar4 = (int *)(iVar2 + 0xc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4 + 1;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3;
    }
    disableIRQinterrupts();
    vma_interval_tree_insert(param_1,iVar2 + 0x10,iVar3,piVar4,param_4);
    enableIRQinterrupts();
  }
  return;
}
