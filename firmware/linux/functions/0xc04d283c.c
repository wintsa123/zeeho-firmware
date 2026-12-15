// 功能：归还 SquashFS 缓存项，满足条件时唤醒等待者。
// 名称：squashfs_cache_put
// 地址：0xc04d283c
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_cache_put(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar2;
  if ((iVar2 == 0) &&
     (*(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1, *(int *)(iVar1 + 0x10) != 0)) {
    __wake_up(iVar1 + 0x20,3,1);
    return;
  }
  return;
}
