// 功能：报告异常的 IRQ 返回：按 irqreturn 值选择原因字符串打印，dump_stack 输出调用栈，并遍历 irqaction 链表打印各 handler 名称/信息。
// 名称：__report_bad_irq
// 地址：0xc0461248
// 组件：Linux
// 反编译器：Ghidra 12.2

void __report_bad_irq(int param_1,uint param_2)

{
  undefined4 *puVar1;

  if (param_2 < 4) {
    printk(&DAT_c074f9a0,*(undefined4 *)(param_1 + 0x14));
  }
  else {
    printk(&DAT_c074f978,*(undefined4 *)(param_1 + 0x14));
  }
  dump_stack();
  printk(&DAT_c074f9e0);
  disableIRQinterrupts();
  for (puVar1 = *(undefined4 **)(param_1 + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    printk(&DAT_c074f9f0,*puVar1);
    if (puVar1[4] != 0) {
      printk(&DAT_c074fa00,puVar1[4]);
    }
    printk(&DAT_c07495f4);
  }
  return;
}
