// 功能：netdev 日志通用入口：将设备指针、消息级别与格式化参数转发给 __netdev_printk 完成设备前缀拼接与输出。
// 名称：netdev_printk
// 地址：0xc0626798
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_printk(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  ppuStack_1c = &puStack_24;
  puStack_24 = &uStack_4;
  uStack_20 = param_3;
  uStack_4 = param_4;
  __netdev_printk(param_1,param_2,&uStack_20);
  return;
}
