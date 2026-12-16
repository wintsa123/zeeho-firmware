// 功能：RTC 字符设备 poll：把等待队列注册到 poll_table，若 rtc->irq_data 存在则返回 POLLIN|POLLRDNORM，否则返回 0。
// 名称：rtc_dev_poll
// 地址：0xc05ea7f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_dev_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 == (undefined4 *)0x0) || ((code *)*param_2 == (code *)0x0 || iVar2 == -0x1a8)) {
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x1a4) != 0) {
      uVar1 = 0x41;
    }
    return uVar1;
  }
  (*(code *)*param_2)();
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x1a4) != 0) {
    uVar1 = 0x41;
  }
  return uVar1;
}
