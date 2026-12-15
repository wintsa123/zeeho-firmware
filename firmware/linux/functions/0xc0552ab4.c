// 功能：已挂断 tty 的 compat ioctl：TIOCSPGRP 返回 -ENOTTY，其余返回 -EIO
// 名称：hung_up_tty_compat_ioctl
// 地址：0xc0552ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hung_up_tty_compat_ioctl(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0x5410) {
    uVar1 = 0xffffffe7;
  }
  else {
    uVar1 = 0xfffffffb;
  }
  return uVar1;
}
