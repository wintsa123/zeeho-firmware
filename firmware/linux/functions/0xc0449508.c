// 功能：读取并换算 CLOCK_MONOTONIC 为 ktime：保护性循环读取 clocksource 周期差，乘以 timekeeper 的 mult 并右移 shift，加上基准时间。
// 名称：ktime_get
// 地址：0xc0449508
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ktime_get(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x2cf);
  }
  do {
    do {
      iVar5 = _DAT_c0840934;
      uVar4 = _DAT_c0840930;
      iVar3 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    lVar8 = (*(code *)*_DAT_c0840908)();
  } while (iVar3 != _DAT_c0840900);
  lVar8 = lVar8 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  lVar2 = (ulonglong)((uint)lVar8 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
  uVar6 = (uint)lVar2;
  uVar7 = _DAT_c0840920 * ((uint)((ulonglong)lVar8 >> 0x20) & _DAT_c0840914) +
          (int)((ulonglong)lVar2 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar6,_DAT_c0840928);
  uVar1 = _DAT_c0840924 & 0xff;
  uVar6 = uVar6 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | uVar7 << (0x20 - _DAT_c0840924 & 0xff) |
          uVar7 >> (_DAT_c0840924 - 0x20 & 0xff);
  *param_1 = uVar6 + uVar4;
  param_1[1] = (uVar7 >> uVar1) + iVar5 + (uint)CARRY4(uVar6,uVar4);
  return param_1;
}
