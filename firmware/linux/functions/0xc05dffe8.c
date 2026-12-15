// 功能：EAN 字符设备 ioctl：命令厂商号非 0x45 时打印并返回 -EINVAL；设备存在且命令为 0x4501 时清除关闭标志 +0x168，调用 __wake_up(+0x15c) 唤醒阻塞读，打印日志并返回 0；其他命令直接返回 0。
// 名称：ean_ioctl
// 地址：0xc05dffe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e0056) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_ioctl(undefined4 param_1,uint param_2)

{
  int iVar1;

  if ((param_2 & 0xffff) >> 8 != 0x45) {
    printk(&DAT_c0779438);
    return 0xffffffea;
  }
  if (_DAT_c084a808 == 0 || param_2 != 0x4501) {
    return 0;
  }
  iVar1 = _DAT_c084a808 + 0x15c;
  *(undefined1 *)(_DAT_c084a808 + 0x168) = 0;
  __wake_up(iVar1,3,1,0);
  printk(&DAT_c077945c);
  return 0;
}
