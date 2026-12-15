// 功能：将调用转交给 release_pages。
// 名称：fuse_retrieve_end
// 地址：0xc04deb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_retrieve_end(undefined4 param_1,int param_2)

{
  release_pages(*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xf8),0);
  return;
}
