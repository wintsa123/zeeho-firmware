// 功能：获取 alarmtimer 时钟当前时间：关中断读取 hrtimer 到期时间或当前时间，转换为 timespec 返回。
// 名称：alarm_clock_get
// 地址：0xc044dc20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarm_clock_get(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte in_Q;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 8) {
    iVar1 = 0;
    bVar4 = true;
    bVar5 = true;
    bVar6 = false;
    bVar3 = false;
  }
  else {
    bVar5 = 8 < param_1;
    bVar6 = SBORROW4(param_1,9);
    bVar3 = (int)(param_1 - 9) < 0;
    bVar4 = param_1 == 9;
    if (bVar4) {
      iVar1 = 1;
    }
    else {
      iVar1 = -1;
    }
  }
  disableIRQinterrupts();
  if (_DAT_c0840d18 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    (**(code **)(&DAT_c0840d24 + iVar1 * 0x10))
              (&uStack_18,
               (uint)(byte)(bVar3 << 4 | bVar4 << 3 | bVar5 << 2 | bVar6 << 1 | in_Q) << 0x1b);
    ns_to_timespec(&uStack_20,extraout_r1,uStack_18,uStack_14);
    uVar2 = 0;
    *param_2 = uStack_20;
    param_2[1] = uStack_1c;
  }
  return uVar2;
}
