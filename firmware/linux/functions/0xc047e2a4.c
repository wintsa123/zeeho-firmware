// 功能：建立 VMA 的全部链接：插入 mm->mmap 顺序链表与 mm->mm_rb，调用 __vma_link_file 加入文件 i_mmap 树并处理 anon_vma 链接，更新 mm->map_count 等统计。
// 名称：vma_link
// 地址：0xc047e2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_link(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x50) == 0) {
    __vma_link_list();
    __vma_link_rb(param_1,param_2,param_4,param_5);
    __vma_link_file(param_2);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    return;
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x50) + 0x8c);
  iVar1 = iVar2 + 0x14;
  down_write(iVar1);
  __vma_link_list(param_1,param_2,param_3,param_5);
  __vma_link_rb(param_1,param_2,param_4,param_5);
  __vma_link_file(param_2);
  if (iVar2 != 0) {
    up_write(iVar1);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}
