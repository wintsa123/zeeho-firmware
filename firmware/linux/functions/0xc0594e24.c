// 功能：周期性环境光调节：读取 lux，连续 5 次低于 301 则把背光降到 80，连续 5 次高于 999 则升到 165，否则清零计数；随后重新排队延迟工作。
// 名称：als_work_func
// 地址：0xc0594e24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void als_work_func(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte bStack_15;
  undefined1 auStack_14 [4];

  iVar2 = als308_get_lux(*_DAT_c0849870);
  puVar3 = _DAT_c0849870;
  if (iVar2 < 0) goto LAB_c0594ea0;
  if (iVar2 < 0x12d) {
    iVar5 = _DAT_c0849870[0x19];
    _DAT_c0849870[0x1a] = 0;
    puVar3[0x19] = iVar5 + 1;
    if (iVar5 + 1 < 5) goto LAB_c0594ea0;
    bVar6 = 0x50;
    hal_pwm_get_duty(0,&bStack_15,auStack_14);
LAB_c0594e5e:
    if (_DAT_c0849870[0x18] != 0) {
      printk("%s: lux = %d, duty (%d-->%d)\n","adjust_backlight_pwm_duty",iVar2,bStack_15,bVar6);
    }
    while (bVar6 != bStack_15) {
      bVar4 = bStack_15 + 1;
      bVar1 = bStack_15 < bVar6;
      bStack_15 = bStack_15 - 1;
      if (bVar1) {
        bStack_15 = bVar4;
      }
      hal_pwm_set_duty(0);
      usleep_range(8000,10000);
    }
  }
  else if (999 < iVar2) {
    iVar5 = _DAT_c0849870[0x1a];
    _DAT_c0849870[0x19] = 0;
    puVar3[0x1a] = iVar5 + 1;
    if (iVar5 + 1 < 5) goto LAB_c0594ea0;
    bVar6 = 0xa5;
    hal_pwm_get_duty(0,&bStack_15,auStack_14);
    goto LAB_c0594e5e;
  }
  puVar3 = _DAT_c0849870;
  _DAT_c0849870[0x19] = 0;
  puVar3[0x1a] = 0;
LAB_c0594ea0:
  queue_delayed_work_on(1,puVar3[2],puVar3 + 0xb,0x14);
  return;
}
