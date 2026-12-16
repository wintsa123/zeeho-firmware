// 功能：注销协议包处理器：调用 __dev_remove_pack 从 ptype 协议分派链表移除注册条目，再用 synchronize_net 等待在途收包回调退出。
// 名称：dev_remove_pack
// 地址：0xc0624530
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_remove_pack(void)

{
  __dev_remove_pack();
  synchronize_net();
  return;
}
