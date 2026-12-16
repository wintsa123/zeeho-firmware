// 功能：网络命名空间退出时分片清理：rhashtable_free_and_destroy销毁分片哈希并释放所有队列。
// 名称：inet_frags_exit_net
// 地址：0xc0681094
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frags_exit_net(undefined4 *param_1)

{
  *param_1 = 0;
  rhashtable_free_and_destroy(param_1 + 5,0xc0681931);
  return;
}
