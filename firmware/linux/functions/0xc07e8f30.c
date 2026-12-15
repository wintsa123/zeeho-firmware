// 功能：将调用转交给 crypto_register_notifier。
// 名称：cryptomgr_init
// 地址：0xc07e8f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptomgr_init(void)

{
  crypto_register_notifier(&DAT_c081ae08);
  return;
}
