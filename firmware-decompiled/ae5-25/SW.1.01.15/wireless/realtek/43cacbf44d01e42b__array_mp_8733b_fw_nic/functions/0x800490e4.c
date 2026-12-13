// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800490e4
// 地址：0x800490e4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800491fa) overlaps instruction at (ram,0x800491f6)
    */

void FUN_800490e4(byte param_1)

{
  byte bVar1;
  byte extraout_v1;

  FUN_800565ac();
  (*DAT_80200460)();
  if ((DAT_802051ba >> 5 == param_1) && ((DAT_802051b7 & 0x7f) != 0)) {
    bVar1 = FUN_80044794(4);
    DAT_80206d95 = bVar1 & 0xdf;
    if ((bVar1 & 0x40) != 0) {
      FUN_80041c34(DAT_80206db0,DAT_80206db1,DAT_80206db5,5);
      DAT_80206d95 = extraout_v1 & 0xbf;
    }
  }
  (*DAT_802001c4)(param_1);
  FUN_80043e2c();
  FUN_80049ccc(0);
  (*DAT_80200738)(param_1);
  FUN_8004da14(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
