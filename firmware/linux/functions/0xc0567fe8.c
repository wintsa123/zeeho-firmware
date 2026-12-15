// 功能：/dev/zero 的 mmap 实现：调用 shmem_zero_setup 建立零页共享映射。
// 名称：mmap_zero
// 地址：0xc0567fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmap_zero(undefined4 param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 8) == 0) {
    return;
  }
  shmem_zero_setup(param_2);
  return;
}
