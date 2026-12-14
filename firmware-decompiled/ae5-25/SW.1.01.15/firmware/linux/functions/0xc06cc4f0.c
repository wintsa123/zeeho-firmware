// 功能：退出 IPv4 路由缓存 proc 条目：分别在 net+0x60 与 net+0x5c 的 proc 目录下删除名为 "rt_cache" 的文件。
// 名称：ip_rt_do_proc_exit
// 地址：0xc06cc4f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_rt_do_proc_exit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  remove_proc_entry("rt_cache",*(undefined4 *)(param_1 + 0x60));
  remove_proc_entry("rt_cache",*(undefined4 *)(param_1 + 0x5c),extraout_r2,param_4);
  return;
}
