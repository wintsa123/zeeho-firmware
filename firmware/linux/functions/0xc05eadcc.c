// 功能：初始化 RTC 字符设备：用 cdev_init 将 rtc 的 cdev 与 rtc_dev_fops 绑定，设置模块 owner 并保存设备号。
// 名称：rtc_dev_prepare
// 地址：0xc05eadcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtc_dev_prepare(int param_1)

{
  if (_DAT_c084ab08 == 0) {
    return;
  }
  if ((int)*(uint *)(param_1 + 0x13c) < 0x10) {
    *(uint *)(param_1 + 0x100) = _DAT_c084ab08 & 0xfff00000 | *(uint *)(param_1 + 0x13c);
    cdev_init(param_1 + 0x164,&DAT_c06f332c);
    *(int *)(param_1 + 0x170) = param_1 + 8;
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x138);
    return;
  }
  return;
}
