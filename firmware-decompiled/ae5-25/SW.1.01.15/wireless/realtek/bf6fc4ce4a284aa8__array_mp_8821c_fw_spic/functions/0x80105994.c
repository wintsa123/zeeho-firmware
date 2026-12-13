// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105994
// 地址：0x80105994
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105994(int param_1)

{
  byte bVar1;
  short sVar2;
  code *UNRECOVERED_JUMPTABLE;

  sVar2 = func_0x80035970();
  DAT_802060ba = sVar2 * 0x100 + (ushort)*(byte *)(param_1 + 6);
  if ((DAT_802060a8 & 1) == 0) {
    DAT_802060bc = (DAT_802060a8 & 1) - 2 & DAT_802060bc;
    if ((DAT_802060a8 & 2) != 0) {
      (*DAT_802072b4)(DAT_802060ac,DAT_802060ab & 0xf,DAT_802060ab >> 4);
    }
  }
  else {
    DAT_802060bc = DAT_802060bc & 0xfe;
    if (DAT_802060b8 < 0x101) {
      DAT_802060bd = 0;
      DAT_802060be = 0;
      DAT_802060c0 = 0;
      DAT_802060c2 = 0;
      bVar1 = (*DAT_802072a0)(0,((uint)*_DAT_80037464 + (uint)DAT_802060a9) * 0x80 + _DAT_800374d4,
                              _DAT_8003728c + -0x7fdf9f32,DAT_802060b8,0,0);
      DAT_802060bc = bVar1 | 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80105a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
