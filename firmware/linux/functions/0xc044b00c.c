// 功能：读取当前单调时间并同步更新 NTP/时钟偏移缓存：在 sequence 循环内检查 leap 状态，必要时回退墙上时间一秒，并输出更新时读取的偏移值。
// 名称：ktime_get_update_offsets_now
// 地址：0xc044b00c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * ktime_get_update_offsets_now
                 (uint *param_1,int *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;

  do {
    do {
      iVar1 = _DAT_c0840934;
      uVar8 = _DAT_c0840930;
      iVar3 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    lVar10 = (*(code *)*_DAT_c0840908)();
    lVar10 = lVar10 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
    lVar2 = (ulonglong)((uint)lVar10 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
    uVar5 = (uint)lVar2;
    uVar6 = _DAT_c0840920 * ((uint)((ulonglong)lVar10 >> 0x20) & _DAT_c0840914) +
            (int)((ulonglong)lVar2 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar5,_DAT_c0840928);
    uVar5 = uVar5 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | uVar6 << (0x20 - _DAT_c0840924 & 0xff)
            | uVar6 >> (_DAT_c0840924 - 0x20 & 0xff);
    uVar7 = uVar5 + uVar8;
    uVar8 = (uVar6 >> (_DAT_c0840924 & 0xff)) + iVar1 + (uint)CARRY4(uVar5,uVar8);
    if (*param_2 != _DAT_c08409a4) {
      *param_2 = _DAT_c08409a4;
      uVar5 = _DAT_c084098c;
      *param_3 = _DAT_c0840988;
      param_3[1] = uVar5;
      uVar4 = _DAT_c0840994;
      *param_4 = _DAT_c0840990;
      param_4[1] = uVar4;
      uVar4 = _DAT_c084099c;
      *param_5 = _DAT_c0840998;
      param_5[1] = uVar4;
    }
    if ((int)((uVar8 - _DAT_c08409b4) - (uint)(uVar7 < _DAT_c08409b0)) < 0 ==
        (SBORROW4(uVar8,_DAT_c08409b4) !=
        SBORROW4(uVar8 - _DAT_c08409b4,(uint)(uVar7 < _DAT_c08409b0)))) {
      bVar9 = 999999999 < _DAT_c0840988;
      iVar1 = _DAT_c084098c - 1;
      *param_3 = _DAT_c0840988 + 0xc4653600;
      param_3[1] = iVar1 + (uint)bVar9;
    }
  } while (iVar3 != _DAT_c0840900);
  *param_1 = uVar7;
  param_1[1] = uVar8;
  return param_1;
}
