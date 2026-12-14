// 功能：初始化厂商 galcore GPU：清零平台信息并调用 gckPLATFORM_QueryOperations 获取操作表，依次调用可选查询/启动回调，按需创建并添加 galcore 平台设备，最后注册平台驱动，失败时回滚设备。
// 名称：gpu_init
// 地址：0xc07eb038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gpu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __memzero(&DAT_c084970c,0x10,param_3,param_4,param_4);
  gckPLATFORM_QueryOperations(&DAT_c0849714);
  if (_DAT_c0849714 == (undefined4 *)0x0) {
    printk(&DAT_c0766094);
    return -0x13;
  }
  if (((code *)_DAT_c0849714[5] != (code *)0x0) &&
     (iVar1 = (*(code *)_DAT_c0849714[5])(&DAT_c084970c), iVar1 < 0)) {
    return -0xc;
  }
  if (((code *)*_DAT_c0849714 != (code *)0x0) &&
     (iVar1 = (*(code *)*_DAT_c0849714)(&DAT_c084970c), iVar1 != 0)) {
    _DAT_c084970c = platform_device_alloc("galcore",0xffffffff);
    if (_DAT_c084970c == 0) {
      printk(&DAT_c07660c4);
      return -0xc;
    }
    iVar1 = platform_device_add();
    if (iVar1 != 0) {
      printk(&DAT_c07660f0);
      goto LAB_c07eb0fe;
    }
  }
  _DAT_c0849710 = &DAT_c08211d8;
  if ((code *)_DAT_c0849714[2] != (code *)0x0) {
    (*(code *)_DAT_c0849714[2])(&DAT_c084970c);
  }
  iVar1 = __platform_driver_register(&DAT_c08211d8,0);
  if (iVar1 == 0) {
    return 0;
  }
  platform_device_del(_DAT_c084970c);
LAB_c07eb0fe:
  platform_device_put(_DAT_c084970c);
  return iVar1;
}
