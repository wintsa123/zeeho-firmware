// 功能：proc 文件写处理：仅包装 proc_dointvec_minmax，允许用户读写决定何时触发压缩的碎片化阈值 sysctl_extfrag_threshold。
// 名称：sysctl_extfrag_handler
// 地址：0xc0478420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_extfrag_handler(void)

{
  proc_dointvec_minmax();
  return 0;
}
