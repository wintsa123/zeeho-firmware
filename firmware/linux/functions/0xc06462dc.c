// 功能：创建 Netlink 套接字，限制套接字类型和协议号，按需请求协议模块，持有模块引用后创建并登记回调。创建失败释放引用。
// 名称：netlink_create
// 地址：0xc06462dc
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int netlink_create(struct net *net, struct socket *sock, uint protocol, int kern)
{
  sock->state = 1;
  if ((ushort)(sock->type - 2) > 1)
    return -94;
  if (protocol >= 32)
    return -93;
  uint mask = -(uint)(protocol < 32);
  CSDB();
  protocol &= mask;
  uint offset = 0x8c * protocol;
  uint *readers = (uint *)0xc084c480;
  uint *base = (uint *)0xc0801960;
  atomic_inc(readers);
  uint entry = *base + offset;
  if (!*(uint *)(entry + 0x88)) {
    if (atomic_dec_and_test(readers))
      __wake_up(0xc082f928, 3, 1);
    __request_module(1, "net-pf-%d-proto-%d", 16, protocol);
    atomic_inc(readers);
    entry = *base + offset;
  }
  bool acquired = false;
  if (*(uint *)(entry + 0x88)) {
    acquired = try_module_get(*(uint *)(entry + 0x78));
    entry = *base + offset;
  }
  uint owner = acquired ? *(uint *)(entry + 0x78) : 0;
  uint config = *(uint *)(entry + 0x74);
  uint bind = *(uint *)(entry + 0x7c);
  uint unbind = *(uint *)(entry + 0x80);
  if (atomic_dec_and_test(readers))
    __wake_up(0xc082f928, 3, 1);
  if (!acquired)
    return -93;
  int rc = __netlink_create(net, sock, config, protocol, kern);
  if (rc < 0) {
    module_put(owner);
    return rc;
  }
  current_thread_info()->preempt_count += 0x200;
  sock_prot_inuse_add(net, 0xc082f930, 1);
  __local_bh_enable_ip(0xc06463d2, 0x200);
  uint sk = (uint)sock->sk;
  *(uint *)(sk + 0x258) = owner;
  *(uint *)(sk + 0x250) = bind;
  *(uint *)(sk + 0x254) = unbind;
  return rc;
}
