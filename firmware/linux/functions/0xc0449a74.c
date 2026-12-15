// 功能：切换 timekeeper 的底层 clocksource：安装新的 mult/shift、cycle_last 和秒/纳秒基准，按新旧时钟源频率差修正偏移并重置快速时间计算参数。
// 名称：tk_setup_internals.constprop.0
// 地址：0xc0449a74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tk_setup_internals_constprop_0
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r2;
  int extraout_r3;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  iVar4 = (int)_DAT_c0840908;
  iVar9 = 0;
  DAT_c08409a8 = DAT_c08409a8 + '\x01';
  _DAT_c0840910 = param_1[2];
  _DAT_c0840914 = param_1[3];
  _DAT_c0840908 = param_1;
  _DAT_c0840918 = (*(code *)*param_1)();
  _DAT_c0840940 = param_1[2];
  _DAT_c0840944 = param_1[3];
  uVar5 = param_1[5];
  uVar8 = 10000000 << (uVar5 - 0x20 & 0xff) | 10000000U >> (0x20 - uVar5 & 0xff);
  uVar5 = 10000000 << (uVar5 & 0xff);
  uVar12 = (uint)param_1[4] >> 1;
  iVar10 = uVar5 + uVar12;
  iVar11 = uVar8 + CARRY4(uVar5,uVar12);
  _DAT_c0840938 = param_1;
  _DAT_c0840948 = _DAT_c0840918;
  if (iVar11 == 0) {
    _DAT_c08409c8 = __udivsi3(iVar10,param_1[4]);
    uVar2 = _DAT_c0840918;
    uVar3 = _DAT_c0840948;
  }
  else {
    __do_div64(iVar10,iVar11,iVar11,iVar11,param_4);
    _DAT_c08409c8 = extraout_r2;
    iVar9 = extraout_r3;
    uVar2 = _DAT_c0840918;
    uVar3 = _DAT_c0840948;
  }
  _DAT_c084094c = (undefined4)((ulonglong)uVar3 >> 0x20);
  _DAT_c0840948 = (undefined4)uVar3;
  _DAT_c084091c = (undefined4)((ulonglong)uVar2 >> 0x20);
  _DAT_c0840918 = (undefined4)uVar2;
  if (_DAT_c08409c8 == 0 && iVar9 == 0) {
    _DAT_c08409c8 = 1;
    iVar9 = 0;
  }
  _DAT_c08409cc = iVar9;
  lVar1 = (ulonglong)(uint)param_1[4] * (ulonglong)_DAT_c08409c8;
  _DAT_c08409d0 = (uint)lVar1;
  _DAT_c08409d4 = param_1[4] * iVar9 + (int)((ulonglong)lVar1 >> 0x20);
  _DAT_c08409d8 = uVar5 - _DAT_c08409d0;
  _DAT_c08409dc = (uVar8 - _DAT_c08409d4) - (uint)(uVar5 < _DAT_c08409d0);
  lVar1 = (ulonglong)(uint)param_1[4] * (ulonglong)_DAT_c08409c8;
  _DAT_c08409e0 = (int)lVar1;
  _DAT_c08409e4 = param_1[4] * iVar9 + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar4 != 0) {
    uVar12 = param_1[5] - *(int *)(iVar4 + 0x14);
    if ((int)uVar12 < 0) {
      uVar6 = -uVar12;
      uVar7 = _DAT_c084092c << (uVar12 + 0x20 & 0xff);
      uVar12 = _DAT_c084092c >> (uVar6 - 0x20 & 0xff);
      _DAT_c084092c = _DAT_c084092c >> (uVar6 & 0xff);
      _DAT_c0840928 = _DAT_c0840928 >> (uVar6 & 0xff) | uVar7 | uVar12;
    }
    else {
      uVar7 = _DAT_c0840928 << (uVar12 - 0x20 & 0xff);
      uVar6 = _DAT_c0840928 >> (0x20 - uVar12 & 0xff);
      _DAT_c0840928 = _DAT_c0840928 << (uVar12 & 0xff);
      _DAT_c084092c = _DAT_c084092c << (uVar12 & 0xff) | uVar7 | uVar6;
    }
  }
  _DAT_c0840958 = 0;
  _DAT_c084095c = 0;
  _DAT_c08409f0 = 0;
  _DAT_c08409f4 = 0;
  _DAT_c0840924 = param_1[5];
  _DAT_c0840954 = param_1[5];
  _DAT_c08409f8 = -param_1[5] + 0x20;
  _DAT_c08409e8 = uVar5 << (_DAT_c08409f8 & 0xff);
  _DAT_c08409ec =
       uVar8 << (_DAT_c08409f8 & 0xff) | uVar5 << (-param_1[5] & 0xff) |
       uVar5 >> (0x20 - _DAT_c08409f8 & 0xff);
  _DAT_c08409fc = 0;
  _DAT_c0840920 = param_1[4];
  _DAT_c0840950 = param_1[4];
  return;
}
