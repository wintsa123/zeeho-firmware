// 功能：强制线程化中断的次处理占位函数，被直接调用时打印告警并返回 IRQ_NONE
// 名称：irq_forced_secondary_handler
// 地址：0xc043f1cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
irq_forced_secondary_handler
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  warn_slowpath_fmt("kernel/irq/manage.c",0x2ef,"Secondary action handler called for irq %d\n",
                    param_1,param_4);
  return 0;
}
