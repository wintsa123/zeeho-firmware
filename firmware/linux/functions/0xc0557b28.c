// 功能：释放 tty_ldisc 结构：put_ldops 减少模块引用并 kfree；空指针触发 WARN
// 名称：tty_ldisc_put
// 地址：0xc0557b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_put(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    put_ldops(*param_1);
    kfree(param_1);
    return;
  }
  if (DAT_c08347e7 == '\0') {
    DAT_c08347e7 = 1;
    warn_slowpath_null("drivers/tty/tty_ldisc.c",0xcd);
    return;
  }
  return;
}
