// 功能：SysRq 寄存器转储处理函数，调用 show_regs 输出当前 CPU 寄存器与栈现场。
// 名称：sysrq_handle_showregs
// 地址：0xc0559ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_showregs(void)

{
  undefined1 uStack00000000;

  if (((*(uint *)(((uint)&uStack00000000 & 0xffffe01f) + 4) & 0xf0000) == 0) || (DAT_c081cf74 == 0))
  {
    return;
  }
  show_regs();
  return;
}
