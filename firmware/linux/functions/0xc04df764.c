// 功能：将调用转交给 __fuse_request_alloc。
// 名称：fuse_request_alloc_nofs
// 地址：0xc04df764
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_alloc_nofs(undefined4 param_1)

{
  __fuse_request_alloc(param_1,0x2400040);
  return;
}
