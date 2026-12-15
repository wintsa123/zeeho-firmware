// 功能：shmem mmap：设置 vma 的操作表与私有标记，并调用 touch_atime 更新访问时间。
// 名称：shmem_mmap
// 地址：0xc0470bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_mmap(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1c) << 0xd < 0) {
    *(undefined **)(param_2 + 0x48) = &DAT_c06d16b8;
    return 0;
  }
  touch_atime(param_1 + 8);
  *(undefined **)(param_2 + 0x48) = &DAT_c06d16b8;
  return 0;
}
