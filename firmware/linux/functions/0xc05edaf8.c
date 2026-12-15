// 功能：为适配器创建 i2c-dev 实例：分配 i2c_dev 挂入全局链表，按适配器编号注册 cdev 并创建 /dev/i2c-%d 设备节点。
// 名称：i2cdev_attach_adapter.part.0
// 地址：0xc05edaf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * i2cdev_attach_adapter_part_0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  if (*(uint *)(param_1 + 0x138) < 0xfffff) {
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)&DAT_fffffff4;
    }
    else {
      piVar1[2] = param_1 + -0x38;
      *piVar1 = (int)&DAT_c082be84;
      piVar2 = DAT_c082be88;
      piVar5 = piVar1;
      piVar1[1] = (int)DAT_c082be88;
      DAT_c082be88 = piVar5;
      *piVar2 = (int)piVar1;
      if (piVar1 < (int *)0xfffff001) {
        piVar5 = piVar1 + 4;
        cdev_init(piVar5,&DAT_c06f34a4);
        uVar3 = *(uint *)(param_1 + 0x138);
        piVar1[0xd] = 0;
        piVar2 = (int *)cdev_add(piVar5,uVar3 | 0x5900000,1);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)device_create(_DAT_c084ab40,param_1,*(uint *)(param_1 + 0x138) | 0x5900000
                                        ,0,"i2c-%d",*(uint *)(param_1 + 0x138));
          piVar1[3] = (int)piVar2;
          if (piVar2 < (int *)0xfffff001) {
            return (int *)0x0;
          }
          cdev_del(piVar5);
        }
        piVar5 = (int *)piVar1[1];
        iVar4 = *piVar1;
        *(int **)(iVar4 + 4) = piVar5;
        *piVar5 = iVar4;
        *piVar1 = 0x100;
        piVar1[1] = 0x200;
        kfree(piVar1);
        return piVar2;
      }
    }
  }
  else {
    piVar1 = (int *)0xffffffed;
    printk(&DAT_c077bc8c);
  }
  return piVar1;
}
