// 功能：看门狗注册入口：在看门狗全局锁保护下调用 __watchdog_register_device 并返回结果。
// 名称：watchdog_register_device
// 地址：0xc05ef8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 watchdog_register_device(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  mutex_lock(&DAT_c082c070);
  piVar1 = DAT_c082c080;
  if (DAT_c084ad98 == '\0') {
    DAT_c082c080 = (int *)(param_1 + 0x58);
    *(undefined4 **)(param_1 + 0x58) = &DAT_c082c07c;
    *(int **)(param_1 + 0x5c) = piVar1;
    *piVar1 = param_1 + 0x58;
    mutex_unlock(&DAT_c082c070);
    return 0;
  }
  uVar2 = __watchdog_register_device(param_1);
  mutex_unlock(&DAT_c082c070);
  return uVar2;
}
