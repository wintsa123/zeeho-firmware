// 功能：计算 CLOCK_MONOTONIC 的 timespec64：循环校验 timekeeper 序列计数，读取时钟源周期差并叠加墙上/单调偏移，归一化到 1e9 纳秒。
// 名称：ktime_get_ts64
// 地址：0xc0448b68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ktime_get_ts64(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  uint uStack_40;
  uint uStack_3c;

  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x340);
  }
  do {
    do {
      uVar4 = _DAT_c084096c;
      iVar3 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    *param_1 = _DAT_c0840968;
    param_1[1] = uVar4;
    lVar7 = (*(code *)*_DAT_c0840908)();
  } while (iVar3 != _DAT_c0840900);
  uStack_40 = _DAT_c0840978 + *param_1;
  uStack_3c = _DAT_c084097c + param_1[1] + (uint)CARRY4(_DAT_c0840978,*param_1);
  lVar7 = lVar7 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  lVar1 = (ulonglong)((uint)lVar7 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
  uVar4 = (uint)lVar1;
  uVar5 = _DAT_c0840920 * ((uint)((ulonglong)lVar7 >> 0x20) & _DAT_c0840914) +
          (int)((ulonglong)lVar1 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar4,_DAT_c0840928);
  uVar2 = uVar4 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | uVar5 << (0x20 - _DAT_c0840924 & 0xff) |
          uVar5 >> (_DAT_c0840924 - 0x20 & 0xff);
  uVar4 = uVar2 + _DAT_c0840980;
  iVar3 = (uVar5 >> (_DAT_c0840924 & 0xff)) +
          ((int)_DAT_c0840980 >> 0x1f) + (uint)CARRY4(uVar2,_DAT_c0840980);
  bVar6 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar6 = uVar4 < 1000000000;
  }
  if (!bVar6) {
    uVar2 = 0;
    do {
      bVar6 = 999999999 < uVar4;
      uVar4 = uVar4 + 0xc4653600;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + (uint)bVar6 + -1;
      bVar6 = iVar3 == 0;
      if (iVar3 == 0) {
        bVar6 = uVar4 < 1000000000;
      }
    } while (!bVar6);
    bVar6 = CARRY4(uStack_40,uVar2);
    uStack_40 = uStack_40 + uVar2;
    uStack_3c = uStack_3c + bVar6;
  }
  param_1[2] = uVar4;
  *param_1 = uStack_40;
  param_1[1] = uStack_3c;
  return;
}
