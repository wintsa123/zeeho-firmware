// 功能：功能未能确认。
// 名称：FUN_80105a38
// 地址：0x80105a38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80105a38(undefined1 *param_1)

{
  undefined4 unaff_retaddr;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;

  local_10 = *param_1;
  local_f = param_1[1];
  local_e = param_1[2];
  local_d = param_1[3];
  local_c = param_1[4];
  local_b = 0;
  local_a = 0;
  (*DAT_802073c4)(0x30,7,&local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
