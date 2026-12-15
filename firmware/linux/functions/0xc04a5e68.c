// 功能：vfsmount 引用释放入口：空指针直接返回，先清空所属命名空间缓存（mnt_ns），再把 real_mount 交给 mntput_no_expire 做引用递减与延迟清理
// 名称：mntput
// 地址：0xc04a5e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void mntput(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  mntput_no_expire(param_1 + -0x10);
  return;
}
