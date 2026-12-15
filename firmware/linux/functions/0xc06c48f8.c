// 功能：供 seq_file 遍历 pfkey 套接字时检查节点存活：从当前网络命名空间的套接字链表头开始，跳过哨兵节点，节点引用计数非0即视为活跃，遍历结束返回0，用于 /proc/net/pfkey 的 start/next。
// 名称：pfkey_is_alive
// 地址：0xc06c48f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_is_alive(int param_1)

{
  int *piVar1;

  piVar1 = (int *)**(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x6c0) + 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1 == (int *)0x54) break;
    if (piVar1[0x5d] != 0) {
      return 1;
    }
    piVar1 = (int *)*piVar1;
  }
  return 0;
}
