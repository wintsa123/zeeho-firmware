// 功能：将调用转交给 capable。
// 名称：can_do_mlock.part.0
// 地址：0xc047d0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void can_do_mlock_part_0(void)

{
  capable(0xe);
  return;
}
