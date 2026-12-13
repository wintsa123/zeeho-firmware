// 功能：功能未能确认。
// 名称：FUN_80057aa0
// 地址：0x80057aa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057aa0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 auStack_100 [16];
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  byte local_ea;
  undefined1 local_e9;
  byte local_e8;
  byte local_e7;
  byte local_e6;
  undefined1 local_e5;

  local_f0[0] = 0xff;
  local_ee = 0x1f;
  local_ed = 8;
  local_ec = 0;
  local_eb = 6;
  local_ea = *param_1 & 0xfe | 1;
  local_e9 = 0;
  local_e8 = param_1[1];
  local_e7 = param_1[2];
  local_e6 = param_1[3];
  local_e5 = 0;
  (*DAT_80200524)(local_f0,auStack_100,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
