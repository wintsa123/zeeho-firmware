// 功能：IAP 字符设备 ioctl：命令厂商号须为 0x69 且子命令不大于 2，否则返回 -ENOTTY；仅实现 0x6900，当接收计数 *_DAT_c084a838 为 0 时把当前索引对应的表项 DAT_c084a864+idx*8 置 -1 表示断开，打印并 __wake_up 唤醒读等待队列；其他情况打印后返回 0。
// 名称：iap_ioctl
// 地址：0xc05dfec0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dfef4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ioctl(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (((param_2 & 0xffff) >> 8 != 0x69) || (2 < (param_2 & 0xff))) {
    return 0xffffffe7;
  }
  if (param_2 != 0x6900) {
    return 0xffffffea;
  }
  if (*_DAT_c084a838 == 0) {
    *(undefined4 *)(&DAT_c084a864 + (uint)DAT_c084a93c * 8) = 0xffffffff;
    printk(&DAT_c077855c,"iap_ioctl",0xec,0x80000000,param_4);
    __wake_up(&DAT_c084a840,3,1,0);
    return 0;
  }
  printk(&DAT_c077855c,"iap_ioctl",0xef,&DAT_c082a738,param_4);
  return 0;
}
