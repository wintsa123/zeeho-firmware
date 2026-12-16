// 功能：USBH 存储域省电控制：参数 0 写 f080000c=0x2800000 且 f0800f14=0x20000000；参数 1 写 f080000c=0x2800280；其他打印并返回 1。
// 名称：psu_storage_usbh_q
// 地址：0xc041b908
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_storage_usbh_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f080000c = 0x2800000;
    _DAT_f0800f14 = 0x20000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f080000c = 0x2800280;
    return 0;
  }
  printk(&DAT_c074c770,"psu_storage_usbh_q",0x6b,_DAT_f080000c);
  return 1;
}
