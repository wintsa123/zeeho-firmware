// 功能：返回指定 IRQ 描述符 per-CPU 统计指针所指的计数值，越界或未注册返回 0
// 名称：kstat_irqs_cpu
// 地址：0xc043eaec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstat_irqs_cpu(uint param_1)

{
  if (((param_1 < 0x100) && (param_1 * 0x8c != 0x3f7f39bc)) &&
     ((undefined4 *)(&DAT_c080c674)[param_1 * 0x23] != (undefined4 *)0x0)) {
    return *(undefined4 *)(&DAT_c080c674)[param_1 * 0x23];
  }
  return 0;
}
