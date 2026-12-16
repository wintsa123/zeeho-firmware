// 功能：分配带 RCU 头的 IPC 对象：调用 ipc_alloc 分配 in-use/rcu 结构区，把引用计数初始化为 1 后返回对象主体指针。
// 名称：ipc_rcu_alloc
// 地址：0xc04fb304
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_rcu_alloc(int param_1)

{
  int iVar1;

  iVar1 = ipc_alloc(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  return;
}
