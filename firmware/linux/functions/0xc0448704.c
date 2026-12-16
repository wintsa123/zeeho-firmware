// 功能：读取不受 NTP 调整的 CLOCK_MONOTONIC_RAW 时间
// 名称：ktime_get_raw
// 地址：0xc0448704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ktime_get_raw(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  do {
    do {
      iVar5 = _DAT_c0840964;
      uVar4 = _DAT_c0840960;
      iVar3 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    lVar8 = (*(code *)*_DAT_c0840938)();
  } while (_DAT_c0840900 != iVar3);
  lVar8 = lVar8 - CONCAT44(_DAT_c084094c,_DAT_c0840948);
  lVar2 = (ulonglong)((uint)lVar8 & _DAT_c0840940) * (ulonglong)_DAT_c0840950;
  uVar6 = (uint)lVar2;
  uVar7 = _DAT_c0840950 * ((uint)((ulonglong)lVar8 >> 0x20) & _DAT_c0840944) +
          (int)((ulonglong)lVar2 >> 0x20) + _DAT_c084095c + (uint)CARRY4(uVar6,_DAT_c0840958);
  uVar1 = _DAT_c0840954 & 0xff;
  uVar6 = uVar6 + _DAT_c0840958 >> (_DAT_c0840954 & 0xff) | uVar7 << (0x20 - _DAT_c0840954 & 0xff) |
          uVar7 >> (_DAT_c0840954 - 0x20 & 0xff);
  *param_1 = uVar6 + uVar4;
  param_1[1] = (uVar7 >> uVar1) + iVar5 + (uint)CARRY4(uVar6,uVar4);
  return param_1;
}
