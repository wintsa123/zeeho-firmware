// 功能：让自定义线路规程继承 n_tty 默认 ops：复制 0x50 字节模板并清空 open/close/write_wakeup 等需自定义的回调
// 名称：n_tty_inherit_ops
// 地址：0xc05542ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_inherit_ops(void *param_1)

{
  mmiocpy(param_1,&DAT_c081d844,0x50);
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  return;
}
