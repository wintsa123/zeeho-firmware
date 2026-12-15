// 功能：探测并实例化 MTD 映射驱动：按名称查找已注册映射驱动，未找到时 request_module 尝试加载模块，再调用驱动 probe，失败后 module_put 释放模块引用。
// 名称：do_map_probe
// 地址：0xc05ad108
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_map_probe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = (undefined4 *)get_mtd_chip_driver();
  if ((puVar1 == (undefined4 *)0x0) &&
     ((iVar3 = __request_module(1,"%s",param_1), iVar3 != 0 ||
      (puVar1 = (undefined4 *)get_mtd_chip_driver(param_1), puVar1 == (undefined4 *)0x0)))) {
    return 0;
  }
  uVar2 = (*(code *)*puVar1)(param_2);
  module_put(puVar1[2]);
  return uVar2;
}
