// 功能：在 kernfs 树中按名字/命名空间查找节点并取得引用：持 kernfs_mutex 调用 kernfs_find_ns，命中后 kernfs_get 增加引用计数，解锁后返回节点指针（未找到为 NULL）。
// 名称：kernfs_find_and_get_ns
// 地址：0xc04ccfb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_find_and_get_ns(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0819e38);
  uVar1 = kernfs_find_ns(param_1,param_2,param_3);
  kernfs_get();
  mutex_unlock(&DAT_c0819e38);
  return uVar1;
}
