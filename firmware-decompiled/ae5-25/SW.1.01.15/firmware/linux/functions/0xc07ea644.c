// 功能：功能未能确认；控制台的初始化路径（console_init），调用 n_tty_init。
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
