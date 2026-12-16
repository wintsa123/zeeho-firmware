// 功能：将调用转交给 __fuse_get_req。
// 名称：fuse_get_req_for_background
// 地址：0xc04ded38
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_get_req_for_background(undefined4 param_1,undefined4 param_2)

{
  __fuse_get_req(param_1,param_2,1);
  return;
}
