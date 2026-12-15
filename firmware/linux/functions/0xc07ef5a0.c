// 功能：初始化 IPv4 TCP 哈希信息结构并注册 TCP pernet 子系统以创建控制 socket，失败时触发 panic。
// 名称：tcp_v4_init
// 地址：0xc07ef5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_init(void)

{
  int iVar1;

  inet_hashinfo_init(&DAT_c084d184);
  iVar1 = register_pernet_subsys(&DAT_c07fc428);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to create the TCP control socket.\n");
  }
  return;
}
