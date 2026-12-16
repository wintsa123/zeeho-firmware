// 功能：CMOS 同步延迟工作：检查 NTP 同步状态，取当前墙上时间并按 RTC 精度取整/重试，调用 rtc_set_ntp_time 写入实时时钟并重新排程。
// 名称：sync_cmos_clock
// 地址：0xc044b308
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sync_cmos_clock(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  if (DAT_c081675c << 0x19 < 0) {
    return;
  }
  getnstimeofday64(&uStack_38);
  uVar4 = iStack_30 + 0xe2329b00;
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if ((uint)(_DAT_c0840c58 * 5) < uVar4) {
    iStack_20 = 495000000 - iStack_30;
    if (iStack_20 < 1) {
      iStack_20 = 0x591be3c0 - iStack_30;
    }
  }
  else {
    iStack_20 = iStack_30;
    uStack_1c = uStack_2c;
    if (_DAT_c083fe08 != 0) {
      bVar5 = uStack_38 < (uint)(_DAT_c083fe00 * 0x3c);
      uStack_38 = uStack_38 + _DAT_c083fe00 * -0x3c;
      iStack_34 = (iStack_34 - (_DAT_c083fe00 * 0x3c >> 0x1f)) - (uint)bVar5;
    }
    uStack_28 = uStack_38;
    uStack_24 = iStack_34;
    iVar2 = rtc_set_ntp_time(uStack_38,iStack_34,iStack_30,uStack_2c);
    iStack_20 = 495000000 - iStack_30;
    if (iStack_20 < 1) {
      iStack_20 = 0x591be3c0 - iStack_30;
      bVar5 = iVar2 == 0 || iVar2 == -0x13;
    }
    else {
      bVar5 = iVar2 == -0x13;
      if (iVar2 == 0) {
        bVar5 = true;
      }
    }
    if (bVar5) {
      uStack_28 = 0x293;
      uVar1 = DAT_c0800850;
      goto joined_r0xc044b3f8;
    }
  }
  uStack_28 = 0;
  uVar1 = DAT_c0800850;
joined_r0xc044b3f8:
  if (iStack_20 < 1000000000) {
    uStack_24 = 0;
  }
  else {
    bVar5 = 0xfffffffe < uStack_28;
    uStack_28 = uStack_28 + 1;
    uStack_24 = (uint)bVar5;
    iStack_20 = iStack_20 + -1000000000;
  }
  DAT_c0800850 = uVar1;
  uVar3 = timespec64_to_jiffies(&uStack_28);
  queue_delayed_work_on(1,uVar1,&DAT_c0816760,uVar3);
  return;
}
