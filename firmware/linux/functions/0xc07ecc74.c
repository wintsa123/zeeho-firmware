// 功能：注册 tty 线路规程 2（鼠标 serport 使用的 N_MOUSE），失败时打印错误。
// 名称：serport_init
// 地址：0xc07ecc74
// 组件：Linux
// 反编译器：Ghidra 12.2

int serport_init(void)

{
  int iVar1;

  iVar1 = tty_register_ldisc(2,&DAT_c082b760);
  if (iVar1 != 0) {
    printk(&DAT_c077a8f4);
  }
  return iVar1;
}
