// 功能：注册总线结构：分配 bus_private，建立 kset 与同名 kobject，创建 autoprobe/uevent/probe/drivers_probe 属性及 devices、drivers 子 kset，初始化互斥锁和设备/驱动链表。
// 名称：bus_register
// 地址：0xc0584db0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bus_register(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar4 = iVar1 + 8;
    *(undefined4 **)(iVar1 + 0x80) = param_1;
    param_1[0x12] = iVar1;
    __init_rwsem(iVar1 + 0x6c,"&(&priv->bus_notifier)->rwsem",&DAT_c08497b0);
    uVar3 = *param_1;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    iVar2 = kobject_set_name(iVar4,"%s",uVar3);
    uVar3 = _DAT_c08497b0;
    if (iVar2 == 0) {
      *(undefined **)(iVar1 + 0x1c) = &DAT_c082152c;
      *(undefined4 *)(iVar1 + 0x18) = uVar3;
      *(byte *)(iVar1 + 0x7c) = *(byte *)(iVar1 + 0x7c) | 1;
      iVar2 = kset_register(iVar1);
      if (iVar2 == 0) {
        iVar2 = bus_create_file(param_1,&DAT_c0821540);
        if (iVar2 == 0) {
          iVar2 = kset_create_and_add("devices",0,iVar4);
          *(int *)(iVar1 + 0x30) = iVar2;
          if (iVar2 == 0) {
            iVar2 = -0xc;
          }
          else {
            iVar2 = kset_create_and_add("drivers",0,iVar4);
            *(int *)(iVar1 + 0x48) = iVar2;
            if (iVar2 == 0) {
              iVar2 = -0xc;
            }
            else {
              *(int *)(iVar1 + 0x34) = iVar1 + 0x34;
              *(int *)(iVar1 + 0x38) = iVar1 + 0x34;
              __mutex_init(iVar1 + 0x3c,"subsys mutex",param_1 + 0x13);
              klist_init(iVar1 + 0x4c,0xc0584a25,0xc0584cf5);
              klist_init(iVar1 + 0x5c,0,0);
              iVar2 = bus_create_file(param_1,&DAT_c0821550);
              if (iVar2 == 0) {
                iVar2 = bus_create_file(param_1,&DAT_c0821560);
                if (iVar2 == 0) {
                  iVar2 = sysfs_create_groups(param_1[0x12] + 8,param_1[4]);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  bus_remove_file(param_1,&DAT_c0821560);
                }
                bus_remove_file(param_1,&DAT_c0821550);
              }
              kset_unregister(*(undefined4 *)(param_1[0x12] + 0x48));
            }
            kset_unregister(*(undefined4 *)(param_1[0x12] + 0x30));
          }
          bus_remove_file(param_1,&DAT_c0821540);
        }
        kset_unregister(param_1[0x12]);
      }
    }
    kfree(param_1[0x12]);
    param_1[0x12] = 0;
  }
  return iVar2;
}
