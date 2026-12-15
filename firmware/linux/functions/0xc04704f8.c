// 功能：shmem inode 哈希匹配函数：比较 inode 的 ino 与 file handle 提供的标识。
// 名称：shmem_match
// 地址：0xc04704f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool shmem_match(int param_1,int *param_2)

{
  bool bVar1;

  if (param_2[2] == 0 && *(int *)(param_1 + 0x24) == param_2[1]) {
    bVar1 = *param_2 == *(int *)(param_1 + 0x114);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
