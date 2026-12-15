// 功能：处理 bad_irq。
// 名称：handle_bad_irq
// 地址：0xc043eb48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_bad_irq(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = ___ratelimit(&DAT_c0815244,"print_irq_desc");
  if (iVar1 != 0) {
    printk("irq %d, desc: %p, depth: %d, count: %d, unhandled: %d\n",uVar2,param_1,
           *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x50),
           *(undefined4 *)(param_1 + 0x58));
    printk("->handle_irq():  %p, ",*(undefined4 *)(param_1 + 0x34));
    __print_symbol("%s\n",*(undefined4 *)(param_1 + 0x34));
    printk("->irq_data.chip(): %p, ",*(undefined4 *)(param_1 + 0x20));
    __print_symbol("%s\n",*(undefined4 *)(param_1 + 0x20));
    printk("->action(): %p\n",*(undefined4 *)(param_1 + 0x38));
    if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
      printk("->action->handler(): %p, ",**(undefined4 **)(param_1 + 0x38));
      __print_symbol("%s\n",**(undefined4 **)(param_1 + 0x38));
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 << 0x17 < 0) {
      printk("%14s set\n","IRQ_LEVEL");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (iVar1 << 0x16 < 0) {
      printk("%14s set\n","IRQ_PER_CPU");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (iVar1 << 0x15 < 0) {
      printk("%14s set\n","IRQ_NOPROBE");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (iVar1 << 0x14 < 0) {
      printk("%14s set\n","IRQ_NOREQUEST");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (iVar1 << 0xf < 0) {
      printk("%14s set\n","IRQ_NOTHREAD");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (iVar1 << 0x13 < 0) {
      printk("%14s set\n","IRQ_NOAUTOEN");
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 << 0x1f < 0) {
      printk("%14s set\n","IRQS_AUTODETECT");
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if (iVar1 << 0x19 < 0) {
      printk("%14s set\n","IRQS_REPLAY");
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if (iVar1 << 0x18 < 0) {
      printk("%14s set\n","IRQS_WAITING");
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if (iVar1 << 0x16 < 0) {
      printk("%14s set\n","IRQS_PENDING");
    }
  }
  **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
  DAT_c0809d78 = DAT_c0809d78 + 1;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  _DAT_c0836080 = _DAT_c0836080 + 1;
  printk(&DAT_c074f374,uVar2);
  return;
}
