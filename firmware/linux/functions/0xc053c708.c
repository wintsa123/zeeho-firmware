// 功能：销毁 percpu_ida 池：释放全局空闲标签页（free_pages）和各 CPU 的本地标签存储（free_percpu），用 LZCOUNT 计算需释放的页数。
// 名称：percpu_ida_destroy
// 地址：0xc053c708
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ida_destroy(int *param_1)

{
  free_percpu(param_1[3]);
  free_pages(param_1[9],0x20 - LZCOUNT(*param_1 * 4 - 1U >> 0xc));
  return;
}
