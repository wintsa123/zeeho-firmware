// 功能：注册驱动：校验总线私有数据与 probe 回调组合，检查重名后在总线上添加驱动、创建属性组并发出 KOBJ_ADD uevent。
// 名称：driver_register
// 地址：0xc0585e10
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_register(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[1];
  if (*(int *)(iVar2 + 0x48) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0585e6a);
    (*pcVar1)();
  }
  if ((((*(int *)(iVar2 + 0x24) != 0) && (iVar3 = param_1[8], iVar3 != 0)) ||
      ((*(int *)(iVar2 + 0x28) != 0 && (iVar3 = param_1[9], iVar3 != 0)))) ||
     ((*(int *)(iVar2 + 0x2c) != 0 && (iVar3 = param_1[10], iVar3 != 0)))) {
    printk(&DAT_c07690fc,*param_1,param_3,iVar3,param_4);
    iVar2 = param_1[1];
  }
  iVar2 = driver_find(*param_1,iVar2);
  if (iVar2 == 0) {
    iVar2 = bus_add_driver(param_1);
    if (iVar2 == 0) {
      iVar2 = sysfs_create_groups(param_1[0xf],param_1[0xd]);
      if (iVar2 == 0) {
        kobject_uevent(param_1[0xf],0);
        return 0;
      }
      bus_remove_driver(param_1);
      return iVar2;
    }
  }
  else {
    iVar2 = -0x10;
    printk(&DAT_c0769138,*param_1);
  }
  return iVar2;
}
