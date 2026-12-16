// 功能：将调用转交给 __sync_dirty_buffer。
// 名称：sync_dirty_buffer
// 地址：0xc04b0d80
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_dirty_buffer(undefined4 param_1)

{
  __sync_dirty_buffer(param_1,0x48);
  return;
}
