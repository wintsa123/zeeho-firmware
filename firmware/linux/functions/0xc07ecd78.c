// 功能：从 RTC 读取当前时间并设置系统时钟：打开 RTC 类设备、读取时间、转换并调用 do_settimeofday64，失败时关闭设备并记录错误。
// 名称：rtc_hctosys
// 地址：0xc07ecd78
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_hctosys(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;

  mmioset(&uStack_50,0,0x10);
  uStack_48 = 500000000;
  puVar1 = (undefined4 *)rtc_class_open(&DAT_c077b164);
  if (puVar1 == (undefined4 *)0x0) {
    printk(&DAT_c077b16c,&DAT_c077b164);
    iVar2 = -0x13;
  }
  else {
    iVar2 = rtc_read_time(puVar1,&uStack_3c);
    if (iVar2 == 0) {
      uStack_50 = rtc_tm_to_time64(&uStack_3c);
      if ((int)((ulonglong)uStack_50 >> 0x20) < (int)(uint)((uint)uStack_50 < 0x80000000)) {
        iVar2 = do_settimeofday64(&uStack_50);
        _dev_info(*puVar1,"setting system clock to %d-%02d-%02d %02d:%02d:%02d UTC (%lld)\n",
                  iStack_28 + 0x76c,iStack_2c + 1,uStack_30,uStack_34,uStack_38,uStack_3c,uStack_50)
        ;
      }
      else {
        iVar2 = -0x22;
      }
    }
    else {
      dev_err(*puVar1,"hctosys: unable to read the hardware clock\n");
    }
    rtc_class_close(puVar1);
  }
  DAT_c082bc18 = iVar2;
  return iVar2;
}
