// 功能：为 RTC 字符设备动态分配主次设备号区域，失败时打印错误。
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
