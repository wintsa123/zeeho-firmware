// 功能：删除 /proc/driver/rtc：若该 rtc_device 是 hctosys 设备，调用 remove_proc_entry 移除 driver/rtc 节点。
// 名称：rtc_proc_del_device
// 地址：0xc05eb16c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_proc_del_device(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = is_rtc_hctosys();
  if (iVar1 == 0) {
    return;
  }
  remove_proc_entry("driver/rtc",0,extraout_r2,in_r3);
  return;
}
