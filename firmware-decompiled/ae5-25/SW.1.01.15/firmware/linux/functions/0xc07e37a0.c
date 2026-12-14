// 功能：初始化中断描述符：打印预分配数量，为 256 个 irq_desc 逐项建立锁、每 CPU 统计并分配中断亲和性掩码，最后调用架构早期中断初始化。
// 名称：early_irq_init
// 地址：0xc07e37a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_irq_init(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;

  printk(&DAT_c074f364,0x100);
  uVar3 = 0;
  puVar2 = &DAT_c080c644;
  do {
    puVar1 = (undefined4 *)__alloc_percpu(4);
    puVar2[5] = uVar3;
    uVar3 = uVar3 + 1;
    puVar2[7] = (uint)puVar2;
    puVar2[8] = (uint)&DAT_c0815360;
    puVar2[0xd] = 0xc043eb49;
    puVar2[0xf] = puVar2[0xf] & 0xfff000f0 | 0xc00;
    *puVar2 = *puVar2 | 0x10000;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[0xb] = 0;
    puVar2[0x14] = 0;
    puVar2[0x16] = 0;
    puVar2[0x13] = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x11] = 1;
    puVar2[0xc] = (uint)puVar1;
    *puVar1 = 0;
    puVar2 = puVar2 + 0x23;
  } while (uVar3 != 0x100);
  arch_early_irq_init();
  return;
}
