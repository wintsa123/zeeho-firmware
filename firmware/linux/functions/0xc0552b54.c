// 功能：检查 tty 前台进程组权限，若当前 tty 匹配则调用 __tty_check_change_part_0 决定是否允许修改
// 名称：__tty_check_change
// 地址：0xc0552b54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __tty_check_change(int param_1)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x338) + 0x120) ==
      param_1) {
    uVar1 = __tty_check_change_part_0();
    return uVar1;
  }
  return 0;
}
