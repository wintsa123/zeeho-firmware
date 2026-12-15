// 功能：释放 mountpoint：dput 其 dentry 并经 pin_remove 解除 pin；若所属 mount 已无挂载引用则调用 mntput_no_expire 归还其引用并回收
// 名称：drop_mountpoint
// 地址：0xc04a5e80
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_mountpoint(int param_1)

{
  dput(*(undefined4 *)(param_1 + 0x20));
  pin_remove(param_1);
  if (param_1 == 0x94) {
    return;
  }
  if (*(int *)(param_1 + -8) != 0) {
    *(undefined4 *)(param_1 + -8) = 0;
  }
  mntput_no_expire(param_1 + -0xa4);
  return;
}
