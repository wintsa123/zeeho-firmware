// 功能：从 YAFFS dev 的 6 个临时缓冲池槽位取空闲缓冲并标记占用；池满时 kmalloc 新缓冲并记录池溢出统计，同时递增使用计数。
// 名称：yaffs_get_temp_buffer
// 地址：0xc04f1078
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_get_temp_buffer(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xe08) + 1;
  *(int *)(param_1 + 0xe08) = iVar2;
  if (*(int *)(param_1 + 0xe04) < iVar2) {
    *(int *)(param_1 + 0xe04) = iVar2;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0xdd8 + iVar2 * 8) == 0) {
      param_1 = param_1 + iVar2 * 8;
      *(undefined4 *)(param_1 + 0xdd8) = 1;
      return *(undefined4 *)(param_1 + 0xdd4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  if (DAT_c081a3c0 << 0x15 < 0) {
    printk(&DAT_c075b828);
  }
  *(int *)(param_1 + 0xe0c) = *(int *)(param_1 + 0xe0c) + 1;
  uVar1 = __kmalloc(*(undefined4 *)(param_1 + 0xc0),0x2400040);
  return uVar1;
}
