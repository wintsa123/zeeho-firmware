// 功能：解除用户态映射的逻辑包装，进程有 mm 时调用 vm_munmap。
// 名称：_UnmapUserLogical
// 地址：0xc056fe70
// 组件：Linux
// 反编译器：Ghidra 12.2

void _UnmapUserLogical(void)

{
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x178) == 0) {
    return;
  }
  vm_munmap();
  return;
}
