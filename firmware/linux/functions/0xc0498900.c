// 功能：处理挂载根上的“..”：若当前 mount 的 mnt_parent 为自身（真根）直接返回 0；否则取父 mount 与 mountpoint dentry 的引用，dput 旧 dentry、mntput 旧 mount 并切换 path，返回 1。
// 名称：follow_up
// 地址：0xc0498900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 follow_up(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + -8) == iVar2 + -0x10) {
    return 0;
  }
  iVar1 = *(int *)(iVar2 + -8) + 0x10;
  mntget(iVar1);
  iVar2 = *(int *)(iVar2 + -4);
  if (iVar2 != 0) {
    lockref_get(iVar2 + 0x54);
  }
  dput(param_1[1]);
  param_1[1] = iVar2;
  mntput(*param_1);
  *param_1 = iVar1;
  return 1;
}
