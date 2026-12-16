// 功能：解除 inode 与块设备的绑定：把 inode->i_mapping 恢复指向内嵌的 address_space 并清空 inode->i_bdev；若 inode 不属于 bdev 文件系统且原先持有 bdev，则 iput 释放该 bdev inode
// 名称：bd_forget
// 地址：0xc04b4120
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_forget(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x1c) == DAT_c08009fc) {
    *(int *)(param_1 + 0x20) = param_1 + 0xc4;
    *(undefined4 *)(param_1 + 0x110) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x20) = param_1 + 0xc4;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (iVar1 == 0) {
    return;
  }
  iput(*(undefined4 *)(iVar1 + 8));
  return;
}
