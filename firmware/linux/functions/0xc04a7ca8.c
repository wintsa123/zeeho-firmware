// 功能：判断给定 mount 是否属于当前进程的挂载命名空间：比较 mount->mnt_ns 与 current->nsproxy->mnt_ns
// 名称：our_mnt
// 地址：0xc04a7ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool our_mnt(int param_1)

{
  undefined1 uStack00000000;

  return *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0xc) ==
         *(int *)(param_1 + 100);
}
