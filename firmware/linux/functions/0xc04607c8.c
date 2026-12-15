// 功能：context tracking 退出的快速路径：仅当 CPU 已开启 context tracking（preempt_count/flags 位检查）时调用中间层退出。
// 名称：context_tracking_exit
// 地址：0xc04607c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void context_tracking_exit(void)

{
  undefined1 uStack00000000;

  if ((*(uint *)(((uint)&uStack00000000 & 0xffffe01f) + 4) & 0x1fff00) == 0) {
    context_tracking_exit_part_0();
    return;
  }
  return;
}
