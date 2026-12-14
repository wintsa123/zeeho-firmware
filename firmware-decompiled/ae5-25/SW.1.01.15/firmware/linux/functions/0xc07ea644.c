// 功能：初始化终端线路规程：调用 n_tty_init 注册 N_TTY 线路规程，并遍历 tty_initcall 列表执行其余终端初始化回调。
// 名称：console_init
// 地址：0xc07ea644
// 组件：Linux
// 反编译器：Ghidra 12.2

void console_init(void)

{
  undefined4 *puVar1;

  n_tty_init();
  for (puVar1 = &DAT_c07fd700; puVar1 < &DAT_c07fd704; puVar1 = puVar1 + 1) {
    (*(code *)*puVar1)();
  }
  return;
}
