// 功能：创建 rtc 设备类并调用 rtc_dev_init 注册 RTC 字符设备，失败时打印错误。
// 名称：rtc_init
// 地址：0xc07ece48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rtc_init(void)

{
  uint uVar1;

  _DAT_c084ab04 = __class_create(0,&DAT_c077b278,&DAT_c084ab08);
  if (_DAT_c084ab04 < 0xfffff001) {
    *(undefined4 *)(_DAT_c084ab04 + 0x38) = 0;
    rtc_dev_init();
    uVar1 = 0;
  }
  else {
    printk(&DAT_c077b27c);
    uVar1 = _DAT_c084ab04;
  }
  return uVar1;
}
