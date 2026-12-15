// 功能：处理中断域中的硬件中断：irq_enter 进入中断上下文，irq_find_mapping 查 IRQ 号并 generic_handle_irq 分发，irq_exit 退出；映射为空时打印错误提示。
// 名称：__handle_domain_irq
// 地址：0xc043e910
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __handle_domain_irq(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = DAT_c081cf74;
  DAT_c081cf74 = param_4;
  irq_enter();
  if (param_3 != 0) {
    param_2 = irq_find_mapping(param_1,param_2);
  }
  if ((param_2 == 0) || (0xff < param_2)) {
    uVar2 = 0xffffffea;
    _DAT_c0836080 = _DAT_c0836080 + 1;
    printk(&DAT_c074f374,param_2);
  }
  else {
    uVar2 = 0;
    generic_handle_irq(param_2);
  }
  irq_exit();
  DAT_c081cf74 = uVar1;
  return uVar2;
}
