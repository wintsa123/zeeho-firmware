// 功能：dev_printk 通用入口：把可变参数打包为 va_list 后调用 __dev_printk。
// 名称：dev_printk
// 地址：0xc0583820
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_printk(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  ppuStack_1c = &puStack_24;
  puStack_24 = &uStack_4;
  uStack_20 = param_3;
  uStack_4 = param_4;
  __dev_printk(param_1,param_2,&uStack_20);
  return;
}
