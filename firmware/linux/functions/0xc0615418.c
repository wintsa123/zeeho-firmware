// 功能：绑定 ADB gadget function：设置 function 名称与接口/字符串/操作回调，然后调用 usb_add_function 注册到 USB 配置。
// 名称：adb_function_bind_config
// 地址：0xc0615418
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_function_bind_config(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = _DAT_c084a944;
  printk(&DAT_c077810c);
  puVar1[0x1b] = *(undefined4 *)(param_2 + 0x1c);
  *puVar1 = &DAT_c0778120;
  puVar1[2] = &DAT_c082a788;
  puVar1[3] = &DAT_c082a798;
  puVar1[9] = 0xc05e0e79;
  puVar1[10] = 0xc05dfd1d;
  puVar1[0xd] = 0xc05dc72d;
  puVar1[0xf] = 0xc05dbe79;
  usb_add_function(param_2,puVar1,0xc05dc72d,param_4);
  return;
}
