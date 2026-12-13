// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010aca0
// 地址：0x8010aca0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010adfa) overlaps instruction at (ram,0x8010adf6)
    */

void FUN_8010aca0(void)

{
  byte extraout_v1;
  uint extraout_v1_00;
  undefined4 uVar1;
  undefined2 uVar2;

  (*DAT_80207250)(&DAT_802060c8,DAT_802060c0 + 0x802060ce,4);
  if ((extraout_v1_00 & 0x80) == 0) {
    DAT_802060c0 = DAT_802060c0 + 4;
  }
  if (DAT_802072b4 == 0) {
    (*(code *)0x0)(DAT_802060c8);
    (*DAT_802074f4)();
    uVar1 = 1;
    DAT_802060bc = extraout_v1;
  }
  else {
    if ((DAT_802060cb & 0x7f) == 0) {
code_r0x8010ad66:
      DAT_802060bd = DAT_802060bd + '\x01';
      DAT_802060c2 = (ushort)bRam802060ca + DAT_802060c2;
      if (cRam802060aa == DAT_802060bd) {
        uVar1 = 0x8003ae21;
      }
      else {
        uVar1 = 0x8003ae05;
      }
      uVar2 = 0;
      goto LAB_8010adf6;
    }
    if ((DAT_802060cb & 0x7f) == 1) {
      if (DAT_802075cc != (code *)0x0) {
        (*DAT_802075cc)(0,DAT_802060c9 & 0xf,DAT_802060c9 >> 4);
        if (iRam80207350 != 0) goto code_r0x8010ad66;
        (*(code *)0x0)(DAT_802060a5,0);
      }
      DAT_802060bc = DAT_802060bc & 0xfe;
      uVar1 = 3;
      uVar2 = DAT_802060ba;
      goto LAB_8010adf6;
    }
    uVar1 = 2;
  }
  DAT_802060bc = DAT_802060bc & 0xfe;
  uVar2 = DAT_802060ba;
LAB_8010adf6:
  FUN_8003ab54(uVar1,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}
