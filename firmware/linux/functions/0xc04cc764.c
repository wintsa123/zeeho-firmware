// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：kernfs_path_from_node
// 地址：0xc04cc764
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_path_from_node(void)

{
  disableIRQinterrupts();
  kernfs_path_from_node_locked();
  return;
}
