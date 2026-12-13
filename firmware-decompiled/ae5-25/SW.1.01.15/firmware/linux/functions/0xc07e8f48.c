// 功能：功能未能确认；可见对 crypto_register_algs、crypto_register_shash 的调用。
// 名称：crypto_null_mod_init
// 地址：0xc07e8f48
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_null_mod_init(void)

{
  int iVar1;

  iVar1 = crypto_register_algs(&DAT_c081b040,3);
  if (-1 < iVar1) {
    iVar1 = crypto_register_shash(&PTR_null_init_1_c081aec0);
    if (iVar1 < 0) {
      crypto_unregister_algs(&DAT_c081b040,3);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
