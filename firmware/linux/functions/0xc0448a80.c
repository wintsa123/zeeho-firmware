// 功能：按偏移类型返回当前时间：在 sequence 计数保护下读取 clocksource，换算成纳秒后叠加对应秒/纳秒偏移，结果写入 ktime 输出。
// 名称：ktime_get_with_offset
// 地址：0xc0448a80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ktime_get_with_offset(int *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;

  puVar9 = *(uint **)(&DAT_c06d0970 + param_2 * 4);
  if (DAT_c08008a8 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x2fa);
  }
  do {
    do {
      iVar5 = _DAT_c0840934;
      uVar4 = _DAT_c0840930;
      iVar3 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    uVar6 = *puVar9;
    uVar7 = puVar9[1];
    lVar12 = (*(code *)*_DAT_c0840908)();
  } while (iVar3 != _DAT_c0840900);
  lVar12 = lVar12 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  lVar2 = (ulonglong)((uint)lVar12 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
  uVar10 = (uint)lVar2;
  uVar8 = _DAT_c0840920 * ((uint)((ulonglong)lVar12 >> 0x20) & _DAT_c0840914) +
          (int)((ulonglong)lVar2 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar10,_DAT_c0840928);
  uVar11 = uVar4 + uVar6;
  uVar1 = _DAT_c0840924 & 0xff;
  uVar10 = uVar10 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | uVar8 << (0x20 - _DAT_c0840924 & 0xff)
           | uVar8 >> (_DAT_c0840924 - 0x20 & 0xff);
  *param_1 = uVar11 + uVar10;
  param_1[1] = iVar5 + uVar7 + CARRY4(uVar4,uVar6) + (uVar8 >> uVar1) + (uint)CARRY4(uVar11,uVar10);
  return param_1;
}
