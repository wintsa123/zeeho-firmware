// 功能：释放 pagevec 中所有页的引用，调用 release_pages。
// 名称：__pagevec_release
// 地址：0xc046c4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pagevec_release(undefined4 *param_1)

{
  lru_add_drain_cpu(0);
  release_pages(param_1 + 2,*param_1,param_1[1] != 0);
  *param_1 = 0;
  return;
}
