// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80103064
// 地址：0x80103064
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010311c) overlaps instruction at (ram,0x80103118)
    */

void FUN_80103064(undefined1 param_1)

{
  char cVar1;
  byte extraout_v1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_802045aa = 0;
  if ((DAT_8020453c & 0x7f) != 0) {
    uVar2 = (uint)DAT_80207578 ^ 1;
    (*DAT_80207578)(DAT_80207ee5);
    if (uVar2 == 0) {
      func_0x8003b4dc(param_1,DAT_8020454a);
      DAT_8020459c = FUN_8003228c();
      DAT_80204542 = extraout_v1 | 0x20;
      DAT_8020454b = 0;
      if (((DAT_802044d2 & 1) != 0) || ((DAT_8020837c & 1) != 0)) {
        cVar1 = DAT_802044d6;
        if (DAT_802044d6 != '\x02') {
          cVar1 = DAT_80208397;
        }
        if (cVar1 != '\0') {
          func_0x8003c0a0();
        }
      }
    }
  }
  FUN_80032ab0(param_1);
                    /* WARNING: Could not recover jumptable at 0x80103124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
