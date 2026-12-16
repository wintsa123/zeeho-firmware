// 功能：切换地址空间前失效分支预测器：写 BPIALL 后调用 cpu_v7_switch_mm
// 名称：cpu_v7_bpiall_switch_mm
// 地址：0xc0414f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_bpiall_switch_mm(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,0,6,0,in_cr7,in_cr5);
  cpu_v7_switch_mm();
  return;
}
