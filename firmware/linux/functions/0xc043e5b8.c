// 功能：IRQ 号转 irq_desc：编号小于 256 时返回静态 irq_desc 数组中对应项（每项 0x23 个 word），否则返回 NULL。
// 名称：irq_to_desc
// 地址：0xc043e5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * irq_to_desc(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x100) {
    puVar1 = &DAT_c080c644 + param_1 * 0x23;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
