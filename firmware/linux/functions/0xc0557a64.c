// 功能：清空 tty 线路规程输入缓冲：取 ldisc 引用，调用 tty_buffer_flush，释放 ldsem 读锁
// 名称：tty_ldisc_flush
// 地址：0xc0557a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_flush(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = tty_ldisc_ref();
  tty_buffer_flush(param_1,iVar1);
  if (iVar1 == 0) {
    return;
  }
  ldsem_up_read(*(int *)(iVar1 + 4) + 0x18,extraout_r1,extraout_r2,param_4);
  return;
}
