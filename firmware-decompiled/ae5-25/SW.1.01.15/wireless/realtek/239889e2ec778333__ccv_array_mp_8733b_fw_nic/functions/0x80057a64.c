// 功能：功能未能确认。
// 名称：FUN_80057a64
// 地址：0x80057a64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057a64(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  byte local_ec;
  undefined1 local_eb;

  local_f0[0] = 0xff;
  local_ee = 0x1f;
  local_ed = 2;
  local_ec = *param_1 & 0xfe | 1;
  local_eb = 0;
  (*DAT_80200524)(local_f0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
