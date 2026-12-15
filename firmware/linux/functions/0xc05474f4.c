// 功能：申请 GPIO 描述符并管理芯片引用：校验描述符与芯片，try_module_get 增加模块引用，调用 __gpiod_request 申请成功后 get_device，失败回滚模块引用。
// 名称：gpiod_request
// 地址：0xc05474f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_request(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    if (param_1 < (int *)0xfffff001) {
      iVar2 = *param_1;
      if (iVar2 == 0) {
        param_1 = (int *)&DAT_ffffffea;
        printk(&DAT_c0762688,"gpiod_request");
      }
      else {
        if (*(int *)(iVar2 + 0x184) == 0) {
          dev_warn(iVar2 + 8,"%s: backing chip is gone\n","gpiod_request");
          return (int *)0x0;
        }
        iVar1 = try_module_get(*(undefined4 *)(iVar2 + 0x180));
        if (iVar1 == 0) {
          param_1 = (int *)0xfffffdfb;
        }
        else {
          param_1 = (int *)__gpiod_request(param_1,param_2);
          if ((int)param_1 < 0) {
            module_put(*(undefined4 *)(iVar2 + 0x180));
            return param_1;
          }
          get_device(iVar2 + 8);
        }
      }
    }
    else {
      printk(&DAT_c0762664,"gpiod_request");
    }
  }
  return param_1;
}
