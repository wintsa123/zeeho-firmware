// 功能：查找 inode 的可用 alias dentry：遍历 inode->i_dentry，优先取已 hash 的 dentry（目录要求 hashed，非目录可返回 disconnected 项），用 lockref_get 取引用；优先返回 hashed 项。
// 名称：d_find_alias
// 地址：0xc04a049c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * d_find_alias(ushort *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x50) == 0) {
    return (int *)0x0;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  while( true ) {
    if ((iVar1 == 0) || (piVar2 = (int *)(iVar1 + -0x80), piVar2 == (int *)0x0)) {
      return (int *)0x0;
    }
    piVar3 = (int *)0x0;
    do {
      if ((((*param_1 & 0xf000) == 0x4000) || (piVar2[3] != 0)) &&
         (((int *)piVar2[4] != piVar2 || (piVar3 = piVar2, -1 < *piVar2 << 0x1a)))) {
        piVar2[0x15] = piVar2[0x15] + 1;
        return piVar2;
      }
    } while ((piVar2[0x20] != 0) && (piVar2 = (int *)(piVar2[0x20] + -0x80), piVar2 != (int *)0x0));
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((*param_1 & 0xf000) == 0x4000) || (piVar3[3] != 0)) break;
    iVar1 = *(int *)(param_1 + 0x50);
  }
  piVar3[0x15] = piVar3[0x15] + 1;
  return piVar3;
}
