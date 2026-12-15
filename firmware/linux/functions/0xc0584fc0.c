// 功能：注册子系统根设备：分配 device 结构、设置名称与所属总线、设置 release 回调后调用 device_register，失败则注销总线。
// 名称：subsys_register.part.0
// 地址：0xc0584fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int subsys_register_part_0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = dev_set_name(iVar1,"%s",*param_1);
    iVar3 = iVar1;
    if (-1 < iVar2) {
      *(undefined4 *)(iVar1 + 0x14) = param_3;
      *(undefined4 *)(iVar1 + 0x124) = param_2;
      *(undefined4 *)(iVar1 + 0x128) = 0xc0584b9d;
      iVar2 = device_register(iVar1);
      if (-1 < iVar2) {
        param_1[2] = iVar1;
        return 0;
      }
      iVar3 = 0;
      put_device(iVar1);
    }
    kfree(iVar3);
  }
  bus_unregister(param_1);
  return iVar2;
}
