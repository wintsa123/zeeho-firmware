// 功能：CPU 下线时清除对应的 VFP 硬件状态指针。
// 名称：vfp_dying_cpu
// 地址：0xc0409c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_dying_cpu(int param_1)

{
  *(undefined4 *)(&DAT_c0836040 + param_1 * 4) = 0;
  return;
}
