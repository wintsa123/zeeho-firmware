// 功能：统计平台设备的 IRQ 资源数量：循环调用 platform_get_irq 直到返回负值，遇 -EPROBE_DEFER 原样返回。
// 名称：platform_irq_count
// 地址：0xc05864ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_irq_count(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (iVar1 = platform_get_irq(param_1,iVar2), -1 < iVar1) {
    iVar2 = iVar2 + 1;
  }
  if (iVar1 == -0x205) {
    iVar2 = -0x205;
  }
  return iVar2;
}
