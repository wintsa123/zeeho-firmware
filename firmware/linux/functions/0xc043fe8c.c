// 功能：启动阶段安装 IRQ handler 的封装：获取芯片运行时电源后调用 __setup_irq，失败时回滚电源引用
// 名称：setup_irq
// 地址：0xc043fe8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int setup_irq(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  iVar1 = irq_to_desc();
  if (iVar1 == 0) {
    iVar2 = -0x16;
  }
  else if (*(int *)(iVar1 + 0x3c) << 0xe < 0) {
    iVar2 = -0x16;
    warn_slowpath_null("kernel/irq/manage.c",0x5a8);
  }
  else {
    iVar5 = iVar1 + 0x10;
    iVar2 = irq_chip_pm_get(iVar5);
    if (-1 < iVar2) {
      pcVar4 = *(code **)(*(int *)(iVar1 + 0x20) + 0x3c);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar5);
      }
      iVar3 = __setup_irq(param_1,iVar1,param_2);
      pcVar4 = *(code **)(*(int *)(iVar1 + 0x20) + 0x40);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar5);
      }
      iVar2 = 0;
      if (iVar3 != 0) {
        irq_chip_pm_put(iVar5);
        return iVar3;
      }
    }
  }
  return iVar2;
}
