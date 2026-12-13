// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010abac
// 地址：0x8010abac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010abac(int param_1)

{
  byte bVar1;
  short sVar2;
  code *UNRECOVERED_JUMPTABLE;

  sVar2 = FUN_8003ab88();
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
      bVar1 = (*DAT_802072a0)(0,((uint)*_DAT_8003e408 + (uint)DAT_802060a9) * 0x80 + _DAT_8003e89c,
                              _DAT_8003e458 + -0x7fdf9f32,DAT_802060b8,0,0);
      DAT_802060bc = bVar1 | 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8010ac9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
