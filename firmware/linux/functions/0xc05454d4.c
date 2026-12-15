// 功能：分配并映射 GIC 中断域：校验参数类型为 5 且个数为 2，否则返回 -EINVAL；循环 count 次调用 gic_irq_domain_map 把连续 hwirq 映射到连续 virq，返回 0。
// 名称：gic_irq_domain_alloc
// 地址：0xc05454d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_domain_alloc(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((((int *)*param_4 == (int *)0x0) || (*(int *)*param_4 != 5)) || (param_4[1] != 2)) {
    return 0xffffffea;
  }
  iVar3 = param_4[2];
  iVar1 = param_2;
  if (param_3 != 0) {
    do {
      iVar2 = iVar1 + 1;
      gic_irq_domain_map(param_1,iVar1,(iVar3 - param_2) + iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  return 0;
}
