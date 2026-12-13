// 功能：功能未能确认；可见对 proc_create_data、printk 的调用。
// 名称：sysrq_init
// 地址：0xc07ea862
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysrq_init(void)

{
  int iVar1;

  iVar1 = proc_create_data("sysrq-trigger",0x80,0,&DAT_c06ecc78,0);
  if (iVar1 == 0) {
    printk(&DAT_c0764930);
  }
  if ((DAT_c0800d18 != 0) || (DAT_c0800d14 != '\0')) {
    iVar1 = input_register_handler(&DAT_c081da54);
    if (iVar1 == 0) {
      DAT_c08482e4 = 1;
    }
    else {
      printk(&DAT_c076495c,iVar1);
    }
  }
  return 0;
}
