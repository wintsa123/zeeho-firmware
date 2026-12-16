// 功能：把页的匿名 rmap 迁移到新 VMA：对 head 页写入 page->mapping = vma->anon_vma + 1（带 PAGE_MAPPING_ANON 标记），用于 VMA 合并/拆分时 anon_vma 变更。
// 名称：page_move_anon_rmap
// 地址：0xc048193c
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_move_anon_rmap(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_2 + 0x44) + 1;
  return;
}
