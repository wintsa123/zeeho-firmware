// 功能：功能未能确认。
// 名称：FUN_8010a270
// 地址：0x8010a270
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8010a270(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  uVar1 = 1 << (param_1 & 7) & 0xff;
  (*DAT_802072c4)((param_1 & 0xff) >> 3,uVar1,
                  (int)(-(param_2 & 0xff) | param_2 & 0xff) >> 0x1f & uVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
