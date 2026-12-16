// 功能：路径引用获取：对 path 的 vfsmount 调用 mntget，对非空 dentry 调用 lockref_get 增加锁感知引用计数。
// 名称：path_get
// 地址：0xc0498780
// 组件：Linux
// 反编译器：Ghidra 12.2

void path_get(undefined4 *param_1)

{
  mntget(*param_1);
  if (param_1[1] == 0) {
    return;
  }
  lockref_get(param_1[1] + 0x54);
  return;
}
