// 功能：按名称查找并获取 usb_function_instance：持全局互斥锁遍历 usbfunc 链表 strcmp 匹配，try_module_get 后调用 alloc 回调并回填所属注册项，失败返回 -ENODEV。
// 名称：try_get_usb_function_instance
// 地址：0xc05d0c84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint try_get_usb_function_instance(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  mutex_lock(&DAT_c08296c0);
  puVar2 = DAT_c08296cc;
  if ((undefined4 **)DAT_c08296cc != &DAT_c08296cc) {
    do {
      iVar1 = strcmp(param_1,(char *)puVar2[-2]);
      if (iVar1 == 0) {
        uVar3 = 0xfffffff0;
        iVar1 = try_module_get(puVar2[-1]);
        if (iVar1 != 0) {
          uVar3 = (*(code *)puVar2[2])();
          if (uVar3 < 0xfffff001) {
            *(undefined4 **)(uVar3 + 0x58) = puVar2 + -2;
          }
          else {
            module_put(puVar2[-1]);
          }
        }
        goto LAB_c05d0cbc;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08296cc);
  }
  uVar3 = 0xfffffffe;
LAB_c05d0cbc:
  mutex_unlock(&DAT_c08296c0);
  return uVar3;
}
