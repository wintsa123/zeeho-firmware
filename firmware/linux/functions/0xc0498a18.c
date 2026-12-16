// 功能：判断 nameidata 当前路径是否仍与根路径连通：若当前 dentry 未标 DCACHE_DISCONNECTED 且其挂载与 nd->root 挂载相同则直接返回 1，否则用 is_subdir 判断是否位于 root 之下。
// 名称：path_connected
// 地址：0xc0498a18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 path_connected(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = ((int *)*param_1)[1];
  if (((*(uint *)(iVar2 + 0x38) & 8) == 0) && (*(int *)*param_1 == *(int *)(iVar2 + 0x40))) {
    return 1;
  }
  uVar1 = is_subdir(param_1[1]);
  return uVar1;
}
