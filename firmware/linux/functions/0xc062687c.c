// 功能：警告级别设备日志封装：以 KERN_WARNING 级别调用 __netdev_printk 输出设备警告信息。
// 名称：netdev_warn
// 地址：0xc062687c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_warn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_24 = &uStack_8;
  ppuStack_1c = &puStack_24;
  uStack_20 = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __netdev_printk(&DAT_c0758dc4,param_1,&uStack_20);
  return;
}
