// 功能：MTD 字符设备 ioctl 加锁封装：获取 mtdchar 互斥锁，调用 mtdchar_ioctl 处理命令后解锁。
// 名称：mtdchar_unlocked_ioctl
// 地址：0xc05ab914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdchar_unlocked_ioctl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0822e84);
  uVar1 = mtdchar_ioctl(param_1,param_2,param_3);
  mutex_unlock(&DAT_c0822e84);
  return uVar1;
}
