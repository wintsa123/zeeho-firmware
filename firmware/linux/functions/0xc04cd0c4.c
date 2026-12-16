// 功能：打印 kernfs 节点路径的内核日志辅助函数：关中断后用 kernfs_path_from_node_locked 把节点到根的路径写入全局 0xc0844bf8 缓冲；路径生成错误打印错误提示，长度达到 4096 打印超长提示，否则用格式串输出完整路径。
// 名称：pr_cont_kernfs_path
// 地址：0xc04cd0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pr_cont_kernfs_path(undefined4 param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = kernfs_path_from_node_locked(param_1,0,0xc0844bf8,0x1000);
  if (iVar1 < 0) {
    printk(&DAT_c0757fa4);
  }
  else if (iVar1 < 0x1000) {
    printk(&DAT_c0757f9c,0xc0844bf8);
  }
  else {
    printk(&DAT_c0757fb0);
  }
  return;
}
