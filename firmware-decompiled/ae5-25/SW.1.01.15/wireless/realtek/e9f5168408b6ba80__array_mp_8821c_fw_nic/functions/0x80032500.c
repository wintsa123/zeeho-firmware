// 功能：功能未能确认。
// 名称：FUN_80032500
// 地址：0x80032500
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80032500(char *param_1,undefined4 param_2,undefined4 param_3)

{
  byte extraout_v1;
  undefined4 unaff_retaddr;

  DAT_802044da = DAT_802044da & 0xf | *param_1 << 4;
  (*DAT_802075f0)(9);
  DAT_802044da = DAT_802044da & 0xf | extraout_v1 & 0xf0;
  (*DAT_802075f0)(9,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
