// 功能：按名称获取平台设备 IRQ 资源并返回其起始 IRQ 号，找不到返回 -ENXIO。
// 名称：platform_get_irq_byname
// 地址：0xc0586560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
platform_get_irq_byname(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)platform_get_resource_byname(param_1,0x400,param_2,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffa;
  }
  return *puVar1;
}
