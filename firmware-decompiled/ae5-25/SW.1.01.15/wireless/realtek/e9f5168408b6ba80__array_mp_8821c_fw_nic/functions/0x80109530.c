// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109530
// 地址：0x80109530
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109606) overlaps instruction at (ram,0x80109602)
    */

void FUN_80109530(undefined1 param_1)

{
  byte bVar1;

  if ((DAT_80204542 & 2) != 0) {
    DAT_80204542 = DAT_80204542 & 0xfd;
    bVar1 = FUN_800387b0(DAT_80204542,1);
    DAT_80204542 = DAT_80204542 & 0xf7 | (bVar1 & 1) << 3;
  }
  FUN_800331e8(param_1);
  if (((DAT_80204a70 & 0x11) == 0x11) && ((DAT_80204a8c & 2) != 0)) {
    DAT_80204a8c = DAT_80204a8c & 0xfd;
    bVar1 = FUN_800387b0(DAT_80204a8c,1);
    DAT_80204a8c = DAT_80204a8c & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      DAT_80207dce = DAT_80207dce + '\x01';
    }
  }
  FUN_80103650(param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
