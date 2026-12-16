// 功能：将调用转交给 inet_twsk_purge。
// 名称：tcp_sk_exit_batch
// 地址：0xc06cc54c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_sk_exit_batch(void)

{
  inet_twsk_purge(&DAT_c084d184,&DAT_c0830178,2);
  return;
}
