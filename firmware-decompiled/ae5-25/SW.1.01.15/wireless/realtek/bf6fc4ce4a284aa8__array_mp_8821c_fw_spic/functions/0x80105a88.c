// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80105a88
// 地址：0x80105a88
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80105be2) overlaps instruction at (ram,0x80105bde)
    */

void FUN_80105a88(void)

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
code_r0x80105b4e:
      DAT_802060bd = DAT_802060bd + '\x01';
      DAT_802060c2 = (ushort)bRam802060ca + DAT_802060c2;
      if (cRam802060aa == DAT_802060bd) {
        uVar1 = 0x80035c09;
      }
      else {
        uVar1 = 0x80035bed;
      }
      uVar2 = 0;
      goto LAB_80105bde;
    }
    if ((DAT_802060cb & 0x7f) == 1) {
      if (pcRam802075cc != (code *)0x0) {
        (*pcRam802075cc)(0,DAT_802060c9 & 0xf,DAT_802060c9 >> 4);
        if (iRam80207350 != 0) goto code_r0x80105b4e;
        (*(code *)0x0)(DAT_802060a5,0);
      }
      DAT_802060bc = DAT_802060bc & 0xfe;
      uVar1 = 3;
      uVar2 = DAT_802060ba;
      goto LAB_80105bde;
    }
    uVar1 = 2;
  }
  DAT_802060bc = DAT_802060bc & 0xfe;
  uVar2 = DAT_802060ba;
LAB_80105bde:
  func_0x8003593c(uVar1,uVar2);
                    /* WARNING: Treating indirect jump as return */
  return;
}
