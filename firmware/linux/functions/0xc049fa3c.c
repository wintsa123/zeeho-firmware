// 功能：把 dentry 重新加入 dcache 哈希链：取父目录哈希值、加 dentry->d_lock 与父目录 d_lock，若尚未 hash 则插入父 d_hash 并设置 DCACHE_OP_HASH 对应状态。
// 名称：d_rehash
// 地址：0xc049fa3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_rehash(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = DAT_c08009a8;
  iVar2 = *DAT_c08009a8;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = param_1 + 8;
  }
  *(int **)(param_1 + 0xc) = piVar1;
  *piVar1 = param_1 + 8;
  return;
}
