// 功能：注册字符设备驱动：分配设备号区域并初始化 cdev（owner/fops/name），cdev_add 挂入映射表，失败回滚区域与 cdev
// 名称：__register_chrdev
// 地址：0xc04952a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __register_chrdev(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar1 = __register_chrdev_region();
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  iVar2 = cdev_alloc();
  if (iVar2 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar4 = *param_5;
    *(undefined4 **)(iVar2 + 0x28) = param_5;
    *(undefined4 *)(iVar2 + 0x24) = uVar4;
    kobject_set_name(iVar2,"%s",param_4);
    uVar3 = cdev_add(iVar2,param_2 | *(int *)(uVar1 + 4) << 0x14,param_3);
    if (uVar3 == 0) {
      *(int *)(uVar1 + 0x50) = iVar2;
      if (param_1 == 0) {
        return *(uint *)(uVar1 + 4);
      }
      return 0;
    }
    kobject_put(iVar2);
  }
  __unregister_chrdev_region(*(undefined4 *)(uVar1 + 4),param_2,param_3);
  kfree();
  return uVar3;
}
