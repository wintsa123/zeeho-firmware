// 功能：转译 GIC 中断域描述：校验参数类型为 5 且参数个数为 2，否则返回 -EINVAL；把第 1 个参数写入 *param_3（hwirq）、第 2 个写入 *param_4（中断类型），返回 0。
// 名称：gic_irq_domain_translate
// 地址：0xc05452dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_domain_translate(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  if ((((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 != 5)) || (param_2[1] != 2)) {
    return 0xffffffea;
  }
  *param_3 = param_2[2];
  *param_4 = param_2[3];
  return 0;
}
