// 功能：将调用转交给 up_read。
// 名称：page_unlock_anon_vma_read
// 地址：0xc0481730
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_unlock_anon_vma_read(int *param_1)

{
  up_read(*param_1 + 4);
  return;
}
