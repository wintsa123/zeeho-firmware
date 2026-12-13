// 功能：功能未能确认；实时时钟的初始化路径（rtc_dev_init），调用 alloc_chrdev_region。
// 名称：rtc_dev_init
// 地址：0xc07ece88
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_dev_init(void)

{
  int iVar1;

  iVar1 = alloc_chrdev_region(&DAT_c084ab08,0,0x10,&DAT_c077b278);
  if (iVar1 < 0) {
    printk(&DAT_c077b314);
    return;
  }
  return;
}
