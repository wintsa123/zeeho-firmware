// 功能：设备通知级别日志实现：以 KERN_NOTICE 级别输出带设备前缀的消息。
// 名称：dev_notice
// 地址：0xc058396c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_notice(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  __dev_printk(&DAT_c0768f14,param_1,&uStack_20);
  return;
}
