// 功能：USB 主机/设备模式切换控制：参数非零时置模式寄存器并打印；参数为零时置软连接断开位、清理 pending 请求，并把 PHY 模式寄存器切回默认值。
// 名称：usb_switch
// 地址：0xc05d58d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_switch(int param_1)

{
  if (param_1 != 0) {
    _DAT_f080018c = 0x10001;
    printk(&DAT_c0776920);
    return;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x100) = *(uint *)(_DAT_c084a708 + 0x100) | 1;
  if (DAT_c084a784 != '\0') {
    DAT_c084a784 = '\0';
    sp_udc_nuke_constprop_0(&DAT_c0829e58,0xffffff94);
  }
  _DAT_f080018c = 0x70007;
  DAT_c084a785 = 0;
  DAT_c084a758 = 0;
  printk(&DAT_c0776934);
  return;
}
