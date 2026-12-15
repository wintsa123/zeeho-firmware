// 功能：限制并执行 cgroup 目录重命名：同一父下非根 cgroup 才能在 cgroup_mutex 保护下调用 kernfs_rename_ns，否则返回错误。
// 名称：cgroup_rename
// 地址：0xc0456e30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_rename(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(ushort *)(param_1 + 0x44) & 0xf) == 1) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == param_2) {
      if (*(undefined1 **)(*(int *)(param_1 + 0x40) + 0xa8) == &DAT_c0841108) {
        uVar1 = 0xffffffff;
      }
      else {
        kernfs_break_active_protection(iVar2);
        kernfs_break_active_protection(param_1);
        mutex_lock(&DAT_c08175d8);
        uVar1 = kernfs_rename_ns(param_1,iVar2,param_3,0);
        mutex_unlock(&DAT_c08175d8);
        kernfs_unbreak_active_protection(param_1);
        kernfs_unbreak_active_protection(iVar2);
      }
    }
    else {
      uVar1 = 0xfffffffb;
    }
  }
  else {
    uVar1 = 0xffffffec;
  }
  return uVar1;
}
