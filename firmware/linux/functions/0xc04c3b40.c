// 功能：proc_evict_inode：回收 proc inode；truncate_inode_pages_final 清页面、clear_inode，put_pid 释放 pid 引用，pde 存在时 pde_put，若关联 sysctl 则调 proc_sys_evict_inode。
// 名称：proc_evict_inode
// 地址：0xc04c3b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_evict_inode(int param_1)

{
  truncate_inode_pages_final(param_1 + 0xc4);
  clear_inode(param_1);
  put_pid(*(undefined4 *)(param_1 + -0x28));
  if (*(int *)(param_1 + -0x1c) != 0) {
    pde_put();
  }
  if (*(int *)(param_1 + -0x18) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  proc_sys_evict_inode(param_1);
  return;
}
