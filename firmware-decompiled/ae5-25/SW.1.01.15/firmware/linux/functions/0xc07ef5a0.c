// 功能：功能未能确认；可见对 inet_hashinfo_init、register_pernet_subsys 的调用。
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
