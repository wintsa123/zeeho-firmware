// 功能：按大小分配 IPC 对象内存：小对象用 kmalloc，大对象（超过页大小）改用 vmalloc。
// 名称：ipc_alloc
// 地址：0xc04fb2ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_alloc(uint param_1)

{
  if (param_1 < 0x1001) {
    __kmalloc(param_1,0x24000c0);
    return;
  }
  vmalloc();
  return;
}
