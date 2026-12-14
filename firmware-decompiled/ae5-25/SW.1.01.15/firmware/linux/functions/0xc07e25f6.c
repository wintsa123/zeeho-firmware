// 功能：标记引导 CPU 状态：将 possible、present、online、active 四个 CPU 位图的第 0 位置位，使之成为已上线可调度 CPU。
// 名称：boot_cpu_init
// 地址：0xc07e25f6
// 组件：Linux
// 反编译器：Ghidra 12.2

void boot_cpu_init(void)

{
  _set_bit(0,&DAT_c080082c);
  _set_bit(0,&DAT_c0800830);
  _set_bit(0,&DAT_c0800824);
  _set_bit(0,&DAT_c0800828);
  return;
}
