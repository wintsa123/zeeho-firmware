// 功能：初始化 inet ehash 的锁存储。此构建未分配动态锁数组，而是将锁指针字段置空并返回 0，使用内联锁。
// 名称：inet_ehash_locks_alloc
// 地址：0xc06595d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_ehash_locks_alloc(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}
