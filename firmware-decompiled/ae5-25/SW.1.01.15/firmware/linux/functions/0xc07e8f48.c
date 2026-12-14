// 功能：注册 null 加密测试算法：调用 crypto_register_algs 注册一组分组/哈希算法并单独注册一个 shash，失败时注销已注册算法。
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
