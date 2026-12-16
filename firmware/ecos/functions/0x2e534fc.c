// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e534fc
// 地址：0x2e534fc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e534fc(uint param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (1 < param_1) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_AdcAnalogGain");
    pcVar1 = "Only 2.0 ADC \n";
LAB_ram_02e53572:
    FUN_ram_02e6869e(pcVar1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff8;
  }
  uVar2 = 0;
  if (param_3 < 7) {
    if (param_3 < -0x18) {
      uVar2 = 0x1f;
    }
    else {
      uVar2 = 6 - param_3;
    }
  }
  if (param_1 == 0) {
    if (param_2 != 2) {
      if (param_2 != 0xffff) {
        if (param_2 == 1) {
          _DAT_ram_9c001e18 = uVar2 | _DAT_ram_9c001e18 & 0xffffffe0;
          goto LAB_ram_02e53650;
        }
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_AdcAnalogGain");
        pcVar1 = "invalid adc0 channel index\n";
        goto LAB_ram_02e53572;
      }
      _DAT_ram_9c001e18 = _DAT_ram_9c001e18 & 0xffffffe0 | uVar2;
    }
    _DAT_ram_9c001f58 = uVar2 | _DAT_ram_9c001f58 & 0xffffffe0;
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0xffff) {
        if (param_2 != 1) {
          FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_AdcAnalogGain");
          pcVar1 = "invalid adc1 channel index\n";
          goto LAB_ram_02e53572;
        }
        _DAT_ram_9c001e18 = _DAT_ram_9c001e18 & 0xffe0ffff | uVar2 << 0x10;
        goto LAB_ram_02e53650;
      }
      _DAT_ram_9c001e18 = _DAT_ram_9c001e18 & 0xffe0ffff | uVar2 << 0x10;
    }
    _DAT_ram_9c001f58 = _DAT_ram_9c001f58 & 0xffffe0ff | uVar2 << 8;
  }
LAB_ram_02e53650:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
