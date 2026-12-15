// 功能：执行 SAK 的入口：tty 非空时直接调用 __do_SAK_part_0 处理会话并杀进程
// 名称：__do_SAK
// 地址：0xc0553abc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_SAK(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  __do_SAK_part_0();
  return;
}
