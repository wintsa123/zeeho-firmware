// 功能：创建 CPU 设备：分配 device 结构、设置父设备/class/名称/release 回调并 device_add，失败时 put_device。
// 名称：cpu_device_create
// 地址：0xc0586da0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
cpu_device_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    device_initialize();
    *puVar1 = param_1;
    puVar1[0x49] = param_3;
    puVar1[0x4a] = 0xc0586d9d;
    puVar1[0x13] = param_2;
    puVar2 = (undefined4 *)kobject_set_name_vargs(puVar1 + 2,param_4,&param_5);
    if ((puVar2 == (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)device_add(puVar1), puVar2 == (undefined4 *)0x0)) {
      return puVar1;
    }
  }
  put_device(puVar1);
  return puVar2;
}
