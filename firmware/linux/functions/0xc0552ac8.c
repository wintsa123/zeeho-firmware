// 功能：判断 tty 是否是当前进程前台 tty：若是则调用 __tty_check_change_part_0(tty, SIGTTOU) 检查能否改变终端属性，否则返回 0
// 名称：tty_check_change
// 地址：0xc0552ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_check_change(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x338) + 0x120) ==
      param_1) {
    uVar1 = __tty_check_change_part_0(param_1,0x16);
    return uVar1;
  }
  return 0;
}
