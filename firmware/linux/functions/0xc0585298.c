// 功能：向总线添加驱动：分配 driver_private 并注册驱动 kobject、加入总线驱动链表，按 autoprobe 触发异步或同步 attach，再创建 uevent/probe/bind/unbind 等 sysfs 文件。
// 名称：bus_add_driver
// 地址：0xc0585298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bus_add_driver(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_1[1];
  if (iVar4 == 0) {
    return -0x16;
  }
  if (*(int *)(iVar4 + 0x48) != 0) {
    kobject_get(*(int *)(iVar4 + 0x48) + 8);
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    klist_init(iVar1 + 0x24,0);
    *(undefined4 **)(iVar1 + 0x48) = param_1;
    param_1[0xf] = iVar1;
    uVar3 = *param_1;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x48);
    iVar2 = kobject_init_and_add(iVar1,&DAT_c0821570,0,"%s",uVar3);
    if (iVar2 == 0) {
      klist_add_tail(iVar1 + 0x34,*(int *)(iVar4 + 0x48) + 0x5c);
      if (-1 < (int)((uint)*(byte *)(*(int *)(param_1[1] + 0x48) + 0x7c) << 0x1f)) {
LAB_c058532c:
        module_add_driver(param_1[2],param_1);
        iVar1 = driver_create_file(param_1,&DAT_c0821584);
        if (iVar1 != 0) {
          printk(&DAT_c0768fc0,"bus_add_driver",*param_1);
        }
        iVar4 = driver_add_groups(param_1,*(undefined4 *)(iVar4 + 0x18));
        if (iVar4 != 0) {
          printk(&DAT_c0768fe0,"bus_add_driver",*param_1);
        }
        if (*(char *)(param_1 + 4) != '\0') {
          return 0;
        }
        iVar4 = driver_create_file(param_1,&DAT_c0821594);
        if (iVar4 == 0) {
          iVar4 = driver_create_file(param_1,&DAT_c08215a4);
          if (iVar4 == 0) {
            return 0;
          }
          driver_remove_file(param_1,&DAT_c0821594);
        }
        printk(&DAT_c0769008,"bus_add_driver",*param_1);
        return 0;
      }
      iVar2 = driver_allows_async_probing(param_1);
      if (iVar2 != 0) {
        async_schedule(0xc0584b25,param_1);
        goto LAB_c058532c;
      }
      iVar2 = driver_attach(param_1);
      if (iVar2 == 0) goto LAB_c058532c;
    }
    kobject_put(iVar1);
    param_1[0xf] = 0;
  }
  kobject_put(*(int *)(iVar4 + 0x48) + 8);
  return iVar2;
}
