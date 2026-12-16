// 功能：系统调用 111，校验权限并对当前控制终端发起挂断。
// 名称：sys_vhangup
// 地址：0xc04918bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_vhangup(void)

{
  int iVar1;

  iVar1 = capable(0x1a);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  tty_vhangup_self();
  return 0;
}
