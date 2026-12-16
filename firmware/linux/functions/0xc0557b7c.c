// 功能：获取线路规程实例：get_ldops 查已注册 ops，未找到时尝试 __request_module 自动加载 tty-ldisc-%d，成功后分配 tty_ldisc 结构填 ops 与 tty
// 名称：tty_ldisc_get.part.0
// 地址：0xc0557b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * tty_ldisc_get_part_0(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)get_ldops(param_2);
  if ((uint *)0xfffff000 < puVar1) {
    capable(0x10);
    __request_module(1,"tty-ldisc-%d",param_2);
    puVar1 = (uint *)get_ldops(param_2);
    if ((uint *)0xfffff000 < puVar1) {
      return puVar1;
    }
  }
  puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24008c0);
  *puVar2 = (uint)puVar1;
  puVar2[1] = param_1;
  return puVar2;
}
