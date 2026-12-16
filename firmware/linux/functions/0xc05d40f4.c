// 功能：显示 usb_spd。
// 名称：show_usb_spd
// 地址：0xc05d40f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_usb_spd(undefined4 param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;

  bVar1 = (undefined4 **)DAT_c0829c44 == &DAT_c0829c44;
  printk(&DAT_c0776368,(uint)bVar1,_DAT_c084a714);
  printk(&DAT_c0776384,_DAT_c084a720,0);
  snprintf(param_3,3,"%d\n",(uint)bVar1);
  return 2;
}
