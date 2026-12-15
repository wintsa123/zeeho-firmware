// 功能：错误级别设备日志封装：以 KERN_ERR 级别调用 __netdev_printk 输出设备错误信息。
// 名称：netdev_err
// 地址：0xc062684c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_err(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  __netdev_printk(&DAT_c07552e8,param_1,&uStack_20);
  return;
}
