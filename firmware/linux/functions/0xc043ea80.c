// 功能：将调用转交给 irq_set_percpu_devid_partition。
// 名称：irq_set_percpu_devid
// 地址：0xc043ea80
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_set_percpu_devid(undefined4 param_1)

{
  irq_set_percpu_devid_partition(param_1,0);
  return;
}
