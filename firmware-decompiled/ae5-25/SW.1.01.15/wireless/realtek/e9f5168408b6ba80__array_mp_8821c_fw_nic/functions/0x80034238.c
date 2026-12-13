// 功能：功能未能确认。
// 名称：FUN_80034238
// 地址：0x80034238
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034238(void)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined4 unaff_retaddr;

  (*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
  (*DAT_802074d0)(0x1b00,0xffffffff,*(undefined4 *)(extraout_v1 + -0x1b64));
  (*DAT_802074d0)(0x1b00,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1b60));
  (*DAT_802074d0)(0x1b00,0xffffffff,*(undefined4 *)(extraout_v1_01 + -0x1b68),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
